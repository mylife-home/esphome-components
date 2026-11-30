#pragma once

#include "esphome/core/defines.h"

#ifdef USE_MQTT_STUB

// Override this only to keep its logging capabilities

namespace esphome {
namespace mqtt {

class MQTTComponentStub {
 public:
  MQTTComponentStub(void *inner) {
  }
};

// esphome/core/entity_helpers.py builds the per-entity companion type as mqtt::<name> without going through
// this component's Python module, so every name the core entity schemas can emit needs a C++ declaration here.

using MQTTAlarmControlPanelComponent = MQTTComponentStub;
using MQTTBinarySensorComponent = MQTTComponentStub;
using MQTTButtonComponent = MQTTComponentStub;
using MQTTClimateComponent = MQTTComponentStub;
using MQTTCoverComponent = MQTTComponentStub;
using MQTTDateComponent = MQTTComponentStub;
using MQTTDateTimeComponent = MQTTComponentStub;
using MQTTEventComponent = MQTTComponentStub;
using MQTTFanComponent = MQTTComponentStub;
using MQTTJSONLightComponent = MQTTComponentStub;
using MQTTLockComponent = MQTTComponentStub;
using MQTTNumberComponent = MQTTComponentStub;
using MQTTSelectComponent = MQTTComponentStub;
using MQTTSensorComponent = MQTTComponentStub;
using MQTTSwitchComponent = MQTTComponentStub;
using MQTTTextComponent = MQTTComponentStub;
using MQTTTextSensor = MQTTComponentStub;
using MQTTTimeComponent = MQTTComponentStub;
using MQTTUpdateComponent = MQTTComponentStub;
using MQTTValveComponent = MQTTComponentStub;

}  // namespace mqtt
}  // namespace esphome

#endif  // USE_MQTT_STUB
