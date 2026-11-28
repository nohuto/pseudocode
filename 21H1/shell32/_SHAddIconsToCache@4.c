/*
 * XREFs of _SHAddIconsToCache@4 @ 0x698EE346
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z @ 0x69ADD846 (-_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z.c)
 * Callees:
 *     _AddToBackIconTable@8 @ 0x6991BE52 (_AddToBackIconTable@8.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 *     _FileIconInit@4 @ 0x69990210 (_FileIconInit@4.c)
 */

int __thiscall SHAddIconsToCache(struct ADDICONSINFO *this)
{
  int v1; // edi
  _RTL_CRITICAL_SECTION *v3; // eax
  _RTL_CRITICAL_SECTION *v4; // eax
  _DWORD *v6; // esi
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v1 = -1;
  v7 = -1;
  if ( !_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !_IsSHILInited() )
      return -1;
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v3);
  if ( (*((_BYTE *)this + 20) & 0x10) != 0
    || (v1 = LookupBackIconIndex(*((unsigned __int16 **)this + 2), *((_DWORD *)this + 3), *((_DWORD *)this + 5)),
        v7 = v1,
        v1 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
      || (v6 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v6) )
    {
      AddToBackIconTable(this, &v7);
      v1 = v7;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v4);
  return v1;
}
