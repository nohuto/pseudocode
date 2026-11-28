/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AAEJPAPAG_N@Z @ 0x69BD6042
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050 (-GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CConfirmationInterrupt::_SetAppUsageFromInfo(CConfirmationInterrupt *this, LPWSTR *ppwsz, bool a3)
{
  int v3; // ecx
  HRESULT InfoForFileInUse; // esi
  int (__thiscall *v5)(_DWORD, void *, LPVOID *); // esi
  int v6; // ecx
  LPCWSTR psz; // [esp+10h] [ebp-20h] BYREF
  void *v9; // [esp+14h] [ebp-1Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  psz = 0;
  *ppwsz = 0;
  InfoForFileInUse = GetInfoForFileInUse(*((_DWORD *)this + 15), &v9);
  if ( InfoForFileInUse >= 0 )
  {
    pv[0] = 0;
    v12 = 0;
    v5 = *(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v9 + 12);
    CoTaskMemFree(0);
    InfoForFileInUse = v5(v5, v9, pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9 + 16))(
                           *(_DWORD *)(*(_DWORD *)v9 + 16),
                           v9,
                           &v10);
      if ( InfoForFileInUse >= 0 )
      {
        v6 = 4 * a3 + 16812;
        if ( v10 )
        {
          if ( v10 == 1 )
            v6 = 4 * a3 + 16814;
        }
        else
        {
          v6 = 4 * a3 + 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc((int)g_hinst, v6, (LPWSTR)&psz, (int)pv[0]);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, ppwsz);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v9);
    v12 = 1;
    CoTaskMemFree(pv[0]);
    v12 = -1;
  }
  if ( !*ppwsz )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)ppwsz,
             v3,
             ResourceStringAllocCopyExCoAlloc,
             v3,
             (void **)ppwsz);
  return InfoForFileInUse;
}
