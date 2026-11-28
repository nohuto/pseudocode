/*
 * XREFs of ?Release@CDeviceEventHandler@@UAGKXZ @ 0x69ACC9B0
 * Callers:
 *     _CDeviceEventHandlerCancelled_CreateInstance@12 @ 0x69AD07E0 (_CDeviceEventHandlerCancelled_CreateInstance@12.c)
 *     _CDeviceEventHandler_CreateInstance@12 @ 0x69AD0860 (_CDeviceEventHandler_CreateInstance@12.c)
 * Callees:
 *     ??_GCDeviceEventHandler@@AAEPAXI@Z @ 0x69ACA017 (--_GCDeviceEventHandler@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CDeviceEventHandler::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
