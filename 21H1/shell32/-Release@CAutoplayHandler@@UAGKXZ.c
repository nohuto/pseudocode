/*
 * XREFs of ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0
 * Callers:
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SGKPAX@Z @ 0x69B4D730 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SGKPAX@Z.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50 (-Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 *     ?InvokeVerbThreadProc@CAutoplayHandler@@SGKPAX@Z @ 0x69B50480 (-InvokeVerbThreadProc@CAutoplayHandler@@SGKPAX@Z.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 *     _CAutoplayHandler_CreateInstance@12 @ 0x69B53B00 (_CAutoplayHandler_CreateInstance@12.c)
 * Callees:
 *     ??_GCAutoplayHandler@@AAEPAXI@Z @ 0x69B4D6BD (--_GCAutoplayHandler@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CAutoplayHandler::Release(CAutoplayHandler *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CAutoplayHandler::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
