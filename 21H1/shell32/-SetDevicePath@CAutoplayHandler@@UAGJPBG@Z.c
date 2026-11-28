/*
 * XREFs of ?SetDevicePath@CAutoplayHandler@@UAGJPBG@Z @ 0x69B50F50
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayHandler::SetDevicePath(LPVOID *this, const unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4

  CoTaskMemFree(this[11]);
  v2 = wcslen(a2);
  return _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, (char **)this + 11);
}
