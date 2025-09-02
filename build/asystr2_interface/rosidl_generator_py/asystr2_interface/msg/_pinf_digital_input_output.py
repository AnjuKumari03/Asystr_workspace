# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PINFDigitalInputOutput(type):
    """Metaclass of message 'PINFDigitalInputOutput'."""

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
                'asystr2_interface.msg.PINFDigitalInputOutput')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__pinf_digital_input_output
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__pinf_digital_input_output
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__pinf_digital_input_output
            cls._TYPE_SUPPORT = module.type_support_msg__msg__pinf_digital_input_output
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__pinf_digital_input_output

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PINFDigitalInputOutput(metaclass=Metaclass_PINFDigitalInputOutput):
    """Message class 'PINFDigitalInputOutput'."""

    __slots__ = [
        '_digital_input_output_1',
        '_digital_input_output_2',
        '_digital_input_output_3',
        '_digital_input_output_4',
        '_digital_input_output_5',
        '_digital_input_output_6',
        '_digital_input_output_7',
        '_digital_input_output_8',
        '_digital_input_output_9',
        '_digital_input_output_10',
    ]

    _fields_and_field_types = {
        'digital_input_output_1': 'boolean',
        'digital_input_output_2': 'boolean',
        'digital_input_output_3': 'boolean',
        'digital_input_output_4': 'boolean',
        'digital_input_output_5': 'boolean',
        'digital_input_output_6': 'boolean',
        'digital_input_output_7': 'boolean',
        'digital_input_output_8': 'boolean',
        'digital_input_output_9': 'boolean',
        'digital_input_output_10': 'boolean',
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
        self.digital_input_output_1 = kwargs.get('digital_input_output_1', bool())
        self.digital_input_output_2 = kwargs.get('digital_input_output_2', bool())
        self.digital_input_output_3 = kwargs.get('digital_input_output_3', bool())
        self.digital_input_output_4 = kwargs.get('digital_input_output_4', bool())
        self.digital_input_output_5 = kwargs.get('digital_input_output_5', bool())
        self.digital_input_output_6 = kwargs.get('digital_input_output_6', bool())
        self.digital_input_output_7 = kwargs.get('digital_input_output_7', bool())
        self.digital_input_output_8 = kwargs.get('digital_input_output_8', bool())
        self.digital_input_output_9 = kwargs.get('digital_input_output_9', bool())
        self.digital_input_output_10 = kwargs.get('digital_input_output_10', bool())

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
        if self.digital_input_output_1 != other.digital_input_output_1:
            return False
        if self.digital_input_output_2 != other.digital_input_output_2:
            return False
        if self.digital_input_output_3 != other.digital_input_output_3:
            return False
        if self.digital_input_output_4 != other.digital_input_output_4:
            return False
        if self.digital_input_output_5 != other.digital_input_output_5:
            return False
        if self.digital_input_output_6 != other.digital_input_output_6:
            return False
        if self.digital_input_output_7 != other.digital_input_output_7:
            return False
        if self.digital_input_output_8 != other.digital_input_output_8:
            return False
        if self.digital_input_output_9 != other.digital_input_output_9:
            return False
        if self.digital_input_output_10 != other.digital_input_output_10:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def digital_input_output_1(self):
        """Message field 'digital_input_output_1'."""
        return self._digital_input_output_1

    @digital_input_output_1.setter
    def digital_input_output_1(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_1' field must be of type 'bool'"
        self._digital_input_output_1 = value

    @builtins.property
    def digital_input_output_2(self):
        """Message field 'digital_input_output_2'."""
        return self._digital_input_output_2

    @digital_input_output_2.setter
    def digital_input_output_2(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_2' field must be of type 'bool'"
        self._digital_input_output_2 = value

    @builtins.property
    def digital_input_output_3(self):
        """Message field 'digital_input_output_3'."""
        return self._digital_input_output_3

    @digital_input_output_3.setter
    def digital_input_output_3(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_3' field must be of type 'bool'"
        self._digital_input_output_3 = value

    @builtins.property
    def digital_input_output_4(self):
        """Message field 'digital_input_output_4'."""
        return self._digital_input_output_4

    @digital_input_output_4.setter
    def digital_input_output_4(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_4' field must be of type 'bool'"
        self._digital_input_output_4 = value

    @builtins.property
    def digital_input_output_5(self):
        """Message field 'digital_input_output_5'."""
        return self._digital_input_output_5

    @digital_input_output_5.setter
    def digital_input_output_5(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_5' field must be of type 'bool'"
        self._digital_input_output_5 = value

    @builtins.property
    def digital_input_output_6(self):
        """Message field 'digital_input_output_6'."""
        return self._digital_input_output_6

    @digital_input_output_6.setter
    def digital_input_output_6(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_6' field must be of type 'bool'"
        self._digital_input_output_6 = value

    @builtins.property
    def digital_input_output_7(self):
        """Message field 'digital_input_output_7'."""
        return self._digital_input_output_7

    @digital_input_output_7.setter
    def digital_input_output_7(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_7' field must be of type 'bool'"
        self._digital_input_output_7 = value

    @builtins.property
    def digital_input_output_8(self):
        """Message field 'digital_input_output_8'."""
        return self._digital_input_output_8

    @digital_input_output_8.setter
    def digital_input_output_8(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_8' field must be of type 'bool'"
        self._digital_input_output_8 = value

    @builtins.property
    def digital_input_output_9(self):
        """Message field 'digital_input_output_9'."""
        return self._digital_input_output_9

    @digital_input_output_9.setter
    def digital_input_output_9(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_9' field must be of type 'bool'"
        self._digital_input_output_9 = value

    @builtins.property
    def digital_input_output_10(self):
        """Message field 'digital_input_output_10'."""
        return self._digital_input_output_10

    @digital_input_output_10.setter
    def digital_input_output_10(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'digital_input_output_10' field must be of type 'bool'"
        self._digital_input_output_10 = value
