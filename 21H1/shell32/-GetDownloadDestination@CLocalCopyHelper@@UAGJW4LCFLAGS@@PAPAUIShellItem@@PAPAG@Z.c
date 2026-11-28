/*
 * XREFs of ?GetDownloadDestination@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@PAPAG@Z @ 0x69B33670
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgressSink@@@Z @ 0x69B34625 (-_DownloadUsingFileOperation@CLocalCopyHelper@@IAEJPAUHWND__@@W4LCFLAGS@@PAUIFileOperationProgre.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IAEJXZ @ 0x69B34A23 (-_InitCacheEntry@CLocalCopyHelper@@IAEJXZ.c)
 */

HRESULT __stdcall CLocalCopyHelper::GetDownloadDestination(int a1, int a2, _DWORD *a3, LPWSTR *a4)
{
  HRESULT inited; // esi
  void *v5; // eax
  LPWSTR v6; // eax
  const WCHAR *psz; // [esp+10h] [ebp-20h]
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  LPWSTR ppwsz; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  *a4 = 0;
  *a3 = 0;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)(a1 - 4));
  if ( inited >= 0 )
  {
    psz = PathFindFileNameW((LPCWSTR)(a1 + 64));
    inited = -2147418113;
    if ( psz != (const WCHAR *)(a1 + 64) )
    {
      ppwsz = 0;
      v11 = 0;
      inited = SHStrDupW((LPCWSTR)(a1 + 64), &ppwsz);
      if ( inited >= 0 )
      {
        inited = -2147418113;
        if ( PathRemoveFileSpecW(ppwsz) )
        {
          inited = SHCreateItemFromParsingName(ppwsz, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( inited >= 0 )
          {
            inited = SHStrDupW(psz, a4);
            if ( inited >= 0 )
            {
              v5 = ppv;
              ppv = 0;
              *a3 = v5;
            }
            SafeRelease<IBrowserProgressSessionProvider>((int *)&ppv);
          }
        }
      }
      v11 = 1;
      v6 = ppwsz;
      ppwsz = 0;
      CoTaskMemFree(v6);
    }
  }
  return inited;
}
