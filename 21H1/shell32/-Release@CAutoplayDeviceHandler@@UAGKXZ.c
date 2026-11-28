/*
 * XREFs of ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 *     _CAutoplayDeviceHandler_CreateInstance@12 @ 0x69B53A80 (_CAutoplayDeviceHandler_CreateInstance@12.c)
 * Callees:
 *     ??_GCAutoplayDeviceHandler@@AAEPAXI@Z @ 0x69B4D648 (--_GCAutoplayDeviceHandler@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoplayDeviceHandler::Release(CAutoplayDeviceHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAutoplayDeviceHandler::`scalar deleting destructor'((HDPA *)this, (unsigned int)this);
  return v1;
}
