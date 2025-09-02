# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/LJointStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_LJointStatus(type):
    """Metaclass of message 'LJointStatus'."""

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
                'asystr2_interface.msg.LJointStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__l_joint_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__l_joint_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__l_joint_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__l_joint_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__l_joint_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class LJointStatus(metaclass=Metaclass_LJointStatus):
    """Message class 'LJointStatus'."""

    __slots__ = [
        '_hard_fault_flag',
        '_usage_fault_flag',
        '_bus_fault',
        '_memory_management_fault',
        '_overvoltage_fault',
        '_undervoltage_fault',
        '_servo_can_communication_error_flag',
        '_data_can_communication_error_flag',
    ]

    _fields_and_field_types = {
        'hard_fault_flag': 'boolean',
        'usage_fault_flag': 'boolean',
        'bus_fault': 'boolean',
        'memory_management_fault': 'boolean',
        'overvoltage_fault': 'boolean',
        'undervoltage_fault': 'boolean',
        'servo_can_communication_error_flag': 'boolean',
        'data_can_communication_error_flag': 'boolean',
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
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.hard_fault_flag = kwargs.get('hard_fault_flag', bool())
        self.usage_fault_flag = kwargs.get('usage_fault_flag', bool())
        self.bus_fault = kwargs.get('bus_fault', bool())
        self.memory_management_fault = kwargs.get('memory_management_fault', bool())
        self.overvoltage_fault = kwargs.get('overvoltage_fault', bool())
        self.undervoltage_fault = kwargs.get('undervoltage_fault', bool())
        self.servo_can_communication_error_flag = kwargs.get('servo_can_communication_error_flag', bool())
        self.data_can_communication_error_flag = kwargs.get('data_can_communication_error_flag', bool())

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
        if self.hard_fault_flag != other.hard_fault_flag:
            return False
        if self.usage_fault_flag != other.usage_fault_flag:
            return False
        if self.bus_fault != other.bus_fault:
            return False
        if self.memory_management_fault != other.memory_management_fault:
            return False
        if self.overvoltage_fault != other.overvoltage_fault:
            return False
        if self.undervoltage_fault != other.undervoltage_fault:
            return False
        if self.servo_can_communication_error_flag != other.servo_can_communication_error_flag:
            return False
        if self.data_can_communication_error_flag != other.data_can_communication_error_flag:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def hard_fault_flag(self):
        """Message field 'hard_fault_flag'."""
        return self._hard_fault_flag

    @hard_fault_flag.setter
    def hard_fault_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'hard_fault_flag' field must be of type 'bool'"
        self._hard_fault_flag = value

    @builtins.property
    def usage_fault_flag(self):
        """Message field 'usage_fault_flag'."""
        return self._usage_fault_flag

    @usage_fault_flag.setter
    def usage_fault_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usage_fault_flag' field must be of type 'bool'"
        self._usage_fault_flag = value

    @builtins.property
    def bus_fault(self):
        """Message field 'bus_fault'."""
        return self._bus_fault

    @bus_fault.setter
    def bus_fault(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'bus_fault' field must be of type 'bool'"
        self._bus_fault = value

    @builtins.property
    def memory_management_fault(self):
        """Message field 'memory_management_fault'."""
        return self._memory_management_fault

    @memory_management_fault.setter
    def memory_management_fault(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memory_management_fault' field must be of type 'bool'"
        self._memory_management_fault = value

    @builtins.property
    def overvoltage_fault(self):
        """Message field 'overvoltage_fault'."""
        return self._overvoltage_fault

    @overvoltage_fault.setter
    def overvoltage_fault(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'overvoltage_fault' field must be of type 'bool'"
        self._overvoltage_fault = value

    @builtins.property
    def undervoltage_fault(self):
        """Message field 'undervoltage_fault'."""
        return self._undervoltage_fault

    @undervoltage_fault.setter
    def undervoltage_fault(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'undervoltage_fault' field must be of type 'bool'"
        self._undervoltage_fault = value

    @builtins.property
    def servo_can_communication_error_flag(self):
        """Message field 'servo_can_communication_error_flag'."""
        return self._servo_can_communication_error_flag

    @servo_can_communication_error_flag.setter
    def servo_can_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'servo_can_communication_error_flag' field must be of type 'bool'"
        self._servo_can_communication_error_flag = value

    @builtins.property
    def data_can_communication_error_flag(self):
        """Message field 'data_can_communication_error_flag'."""
        return self._data_can_communication_error_flag

    @data_can_communication_error_flag.setter
    def data_can_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'data_can_communication_error_flag' field must be of type 'bool'"
        self._data_can_communication_error_flag = value
