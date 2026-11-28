/*
 * XREFs of ?_InitializeReservedOverlays@CFSIconOverlayManager@@AAEJXZ @ 0x6991E2AD
 * Callers:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z @ 0x69901B30 (-RefreshOverlayImages@CFSIconOverlayManager@@UAGJK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFSIconOverlayManager::_InitializeReservedOverlays(CFSIconOverlayManager *this)
{
  unsigned int *v1; // edi
  int CachedImageIndexW; // eax
  int i; // ebx
  int v4; // eax
  size_t v6; // [esp-4h] [ebp-234h]
  struct _SHSTOCKICONINFO *v7; // [esp+4h] [ebp-22Ch]
  int StackCookie; // [esp+Ch] [ebp-224h]
  _BYTE StackCookie_4[12]; // [esp+10h] [ebp-220h] BYREF
  int iIconIndex; // [esp+1Ch] [ebp-214h]
  WCHAR pszIconPath[262]; // [esp+20h] [ebp-210h] BYREF

  v1 = &dword_69D42BCC;
  StackCookie = 4;
  do
  {
    LODWORD(v6) = 536;
    memset(StackCookie_4, 0, v6);
    if ( GetShellIconLocation(SHIDWORD(v6), v7) < 0 )
      CachedImageIndexW = -1;
    else
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    *v1 = CachedImageIndexW;
    for ( i = 0; i < 24; i += 4 )
    {
      v4 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int))(**(_DWORD **)(i + v4) + 20))(
        *(_DWORD *)(**(_DWORD **)(i + v4) + 20),
        *(_DWORD *)(i + v4),
        *v1,
        v1[1]);
    }
    v1 += 4;
    --StackCookie;
  }
  while ( StackCookie );
  return 0;
}
