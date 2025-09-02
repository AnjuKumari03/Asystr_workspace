# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:srv/IsPINFSafetyInputTriggered.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_IsPINFSafetyInputTriggered_Request(type):
    """Metaclass of message 'IsPINFSafetyInputTriggered_Request'."""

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
                'asystr2_interface.srv.IsPINFSafetyInputTriggered_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__is_pinf_safety_input_triggered__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__is_pinf_safety_input_triggered__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__is_pinf_safety_input_triggered__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__is_pinf_safety_input_triggered__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__is_pinf_safety_input_triggered__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IsPINFSafetyInputTriggered_Request(metaclass=Metaclass_IsPINFSafetyInputTriggered_Request):
    """Message class 'IsPINFSafetyInputTriggered_Request'."""

    __slots__ = [
        '_safety_input_pin',
        '_safety_input_pin_state',
    ]

    _fields_and_field_types = {
        'safety_input_pin': 'string',
        'safety_input_pin_state': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.safety_input_pin = kwargs.get('safety_input_pin', str())
        self.safety_input_pin_state = kwargs.get('safety_input_pin_state', str())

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
        if self.safety_input_pin != other.safety_input_pin:
            return False
        if self.safety_input_pin_state != other.safety_input_pin_state:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def safety_input_pin(self):
        """Message field 'safety_input_pin'."""
        return self._safety_input_pin

    @safety_input_pin.setter
    def safety_input_pin(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'safety_input_pin' field must be of type 'str'"
        self._safety_input_pin = value

    @builtins.property
    def safety_input_pin_state(self):
        """Message field 'safety_input_pin_state'."""
        return self._safety_input_pin_state

    @safety_input_pin_state.setter
    def safety_input_pin_state(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'safety_input_pin_state' field must be of type 'str'"
        self._safety_input_pin_state = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_IsPINFSafetyInputTriggered_Response(type):
    """Metaclass of message 'IsPINFSafetyInputTriggered_Response'."""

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
                'asystr2_interface.srv.IsPINFSafetyInputTriggered_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__is_pinf_safety_input_triggered__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__is_pinf_safety_input_triggered__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__is_pinf_safety_input_triggered__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__is_pinf_safety_input_triggered__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__is_pinf_safety_input_triggered__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class IsPINFSafetyInputTriggered_Response(metaclass=Metaclass_IsPINFSafetyInputTriggered_Response):
    """Message class 'IsPINFSafetyInputTriggered_Response'."""

    __slots__ = [
        '_success',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())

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
        if self.success != other.success:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value


class Metaclass_IsPINFSafetyInputTriggered(type):
    """Metaclass of service 'IsPINFSafetyInputTriggered'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('asystr2_interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'asystr2_interface.srv.IsPINFSafetyInputTriggered')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__is_pinf_safety_input_triggered

            from asystr2_interface.srv import _is_pinf_safety_input_triggered
            if _is_pinf_safety_input_triggered.Metaclass_IsPINFSafetyInputTriggered_Request._TYPE_SUPPORT is None:
                _is_pinf_safety_input_triggered.Metaclass_IsPINFSafetyInputTriggered_Request.__import_type_support__()
            if _is_pinf_safety_input_triggered.Metaclass_IsPINFSafetyInputTriggered_Response._TYPE_SUPPORT is None:
                _is_pinf_safety_input_triggered.Metaclass_IsPINFSafetyInputTriggered_Response.__import_type_support__()


class IsPINFSafetyInputTriggered(metaclass=Metaclass_IsPINFSafetyInputTriggered):
    from asystr2_interface.srv._is_pinf_safety_input_triggered import IsPINFSafetyInputTriggered_Request as Request
    from asystr2_interface.srv._is_pinf_safety_input_triggered import IsPINFSafetyInputTriggered_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
