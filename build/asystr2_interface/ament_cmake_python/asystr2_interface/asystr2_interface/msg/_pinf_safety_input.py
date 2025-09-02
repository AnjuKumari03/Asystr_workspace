# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/PINFSafetyInput.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PINFSafetyInput(type):
    """Metaclass of message 'PINFSafetyInput'."""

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
                'asystr2_interface.msg.PINFSafetyInput')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__pinf_safety_input
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__pinf_safety_input
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__pinf_safety_input
            cls._TYPE_SUPPORT = module.type_support_msg__msg__pinf_safety_input
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__pinf_safety_input

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PINFSafetyInput(metaclass=Metaclass_PINFSafetyInput):
    """Message class 'PINFSafetyInput'."""

    __slots__ = [
        '_safety_input_1',
        '_safety_input_2',
    ]

    _fields_and_field_types = {
        'safety_input_1': 'boolean',
        'safety_input_2': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.safety_input_1 = kwargs.get('safety_input_1', bool())
        self.safety_input_2 = kwargs.get('safety_input_2', bool())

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
        if self.safety_input_1 != other.safety_input_1:
            return False
        if self.safety_input_2 != other.safety_input_2:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def safety_input_1(self):
        """Message field 'safety_input_1'."""
        return self._safety_input_1

    @safety_input_1.setter
    def safety_input_1(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'safety_input_1' field must be of type 'bool'"
        self._safety_input_1 = value

    @builtins.property
    def safety_input_2(self):
        """Message field 'safety_input_2'."""
        return self._safety_input_2

    @safety_input_2.setter
    def safety_input_2(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'safety_input_2' field must be of type 'bool'"
        self._safety_input_2 = value
