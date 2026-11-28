/*
 * XREFs of _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$2 @ 0x18036856F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>((struct _DPA **)(a2 + 64));
}
