# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/JointStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_JointStatus(type):
    """Metaclass of message 'JointStatus'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('asystr2_interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'asystr2_interface.msg.JointStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__joint_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__joint_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__joint_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__joint_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__joint_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class JointStatus(metaclass=Metaclass_JointStatus):
    """Message class 'JointStatus'."""

    __slots__ = [
        '_critical_joint_angle_flag',
        '_over_current_flag',
        '_gate_driver_fault_flag',
        '_tracking_error_flag',
        '_steady_state_error_flag',
        '_over_temperature_flag',
        '_encoder_communication_error_flag',
        '_warning_joint_angle_flag',
        '_tracking_collision_error_flag',
        '_reference_angle_timeout_flag',
    ]

    _fields_and_field_types = {
        'critical_joint_angle_flag': 'boolean',
        'over_current_flag': 'boolean',
        'gate_driver_fault_flag': 'boolean',
        'tracking_error_flag': 'boolean',
        'steady_state_error_flag': 'boolean',
        'over_temperature_flag': 'boolean',
        'encoder_communication_error_flag': 'boolean',
        'warning_joint_angle_flag': 'boolean',
        'tracking_collision_error_flag': 'boolean',
        'reference_angle_timeout_flag': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.critical_joint_angle_flag = kwargs.get('critical_joint_angle_flag', bool())
        self.over_current_flag = kwargs.get('over_current_flag', bool())
        self.gate_driver_fault_flag = kwargs.get('gate_driver_fault_flag', bool())
        self.tracking_error_flag = kwargs.get('tracking_error_flag', bool())
        self.steady_state_error_flag = kwargs.get('steady_state_error_flag', bool())
        self.over_temperature_flag = kwargs.get('over_temperature_flag', bool())
        self.encoder_communication_error_flag = kwargs.get('encoder_communication_error_flag', bool())
        self.warning_joint_angle_flag = kwargs.get('warning_joint_angle_flag', bool())
        self.tracking_collision_error_flag = kwargs.get('tracking_collision_error_flag', bool())
        self.reference_angle_timeout_flag = kwargs.get('reference_angle_timeout_flag', bool())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.critical_joint_angle_flag != other.critical_joint_angle_flag:
            return False
        if self.over_current_flag != other.over_current_flag:
            return False
        if self.gate_driver_fault_flag != other.gate_driver_fault_flag:
            return False
        if self.tracking_error_flag != other.tracking_error_flag:
            return False
        if self.steady_state_error_flag != other.steady_state_error_flag:
            return False
        if self.over_temperature_flag != other.over_temperature_flag:
            return False
        if self.encoder_communication_error_flag != other.encoder_communication_error_flag:
            return False
        if self.warning_joint_angle_flag != other.warning_joint_angle_flag:
            return False
        if self.tracking_collision_error_flag != other.tracking_collision_error_flag:
            return False
        if self.reference_angle_timeout_flag != other.reference_angle_timeout_flag:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def critical_joint_angle_flag(self):
        """Message field 'critical_joint_angle_flag'."""
        return self._critical_joint_angle_flag

    @critical_joint_angle_flag.setter
    def critical_joint_angle_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'critical_joint_angle_flag' field must be of type 'bool'"
        self._critical_joint_angle_flag = value

    @builtins.property
    def over_current_flag(self):
        """Message field 'over_current_flag'."""
        return self._over_current_flag

    @over_current_flag.setter
    def over_current_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'over_current_flag' field must be of type 'bool'"
        self._over_current_flag = value

    @builtins.property
    def gate_driver_fault_flag(self):
        """Message field 'gate_driver_fault_flag'."""
        return self._gate_driver_fault_flag

    @gate_driver_fault_flag.setter
    def gate_driver_fault_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_fault_flag' field must be of type 'bool'"
        self._gate_driver_fault_flag = value

    @builtins.property
    def tracking_error_flag(self):
        """Message field 'tracking_error_flag'."""
        return self._tracking_error_flag

    @tracking_error_flag.setter
    def tracking_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'tracking_error_flag' field must be of type 'bool'"
        self._tracking_error_flag = value

    @builtins.property
    def steady_state_error_flag(self):
        """Message field 'steady_state_error_flag'."""
        return self._steady_state_error_flag

    @steady_state_error_flag.setter
    def steady_state_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'steady_state_error_flag' field must be of type 'bool'"
        self._steady_state_error_flag = value

    @builtins.property
    def over_temperature_flag(self):
        """Message field 'over_temperature_flag'."""
        return self._over_temperature_flag

    @over_temperature_flag.setter
    def over_temperature_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'over_temperature_flag' field must be of type 'bool'"
        self._over_temperature_flag = value

    @builtins.property
    def encoder_communication_error_flag(self):
        """Message field 'encoder_communication_error_flag'."""
        return self._encoder_communication_error_flag

    @encoder_communication_error_flag.setter
    def encoder_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'encoder_communication_error_flag' field must be of type 'bool'"
        self._encoder_communication_error_flag = value

    @builtins.property
    def warning_joint_angle_flag(self):
        """Message field 'warning_joint_angle_flag'."""
        return self._warning_joint_angle_flag

    @warning_joint_angle_flag.setter
    def warning_joint_angle_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'warning_joint_angle_flag' field must be of type 'bool'"
        self._warning_joint_angle_flag = value

    @builtins.property
    def tracking_collision_error_flag(self):
        """Message field 'tracking_collision_error_flag'."""
        return self._tracking_collision_error_flag

    @tracking_collision_error_flag.setter
    def tracking_collision_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'tracking_collision_error_flag' field must be of type 'bool'"
        self._tracking_collision_error_flag = value

    @builtins.property
    def reference_angle_timeout_flag(self):
        """Message field 'reference_angle_timeout_flag'."""
        return self._reference_angle_timeout_flag

    @reference_angle_timeout_flag.setter
    def reference_angle_timeout_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'reference_angle_timeout_flag' field must be of type 'bool'"
        self._reference_angle_timeout_flag = value
