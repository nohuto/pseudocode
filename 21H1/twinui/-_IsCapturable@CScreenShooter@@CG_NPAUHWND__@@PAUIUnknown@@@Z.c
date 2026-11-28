/*
 * XREFs of ?_IsCapturable@CScreenShooter@@CG_NPAUHWND__@@PAUIUnknown@@@Z @ 0x103FBED5
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z @ 0x103FBB78 (-TakeWindowScreenshotBlocking@CScreenShooter@@SGJPAUIUnknown@@PBGPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __fastcall CScreenShooter::_IsCapturable(HWND a1, IUnknown *a2)
{
  char v2; // bl
  BOOL v4; // eax
  void *v5; // edi
  int v7; // [esp+Ch] [ebp-20h] BYREF
  BOOL i; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v9; // [esp+14h] [ebp-18h] BYREF
  unsigned int v10; // [esp+18h] [ebp-14h]
  BOOL pfProtected; // [esp+1Ch] [ebp-10h] BYREF
  void *v12; // [esp+20h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+24h] [ebp-8h] BYREF
  int v14; // [esp+28h] [ebp-4h] BYREF

  v2 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  ppvOut = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0 )
    {
      v9 = 0;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 16),
             ppvOut,
             &v9) >= 0 )
      {
        if ( !pfProtected )
        {
LABEL_16:
          v2 = 1;
          goto LABEL_17;
        }
        v12 = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
        if ( IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_GlobalDesktopVisibilityService,
               &_GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
               &v12) >= 0 )
        {
          v4 = 0;
          v10 = 0;
          for ( i = 0; v10 < v9; ++v10 )
          {
            if ( v4 )
              break;
            v5 = ppvOut;
            v14 = 0;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v5 + 20))(
                   *(_DWORD *)(*(_DWORD *)v5 + 20),
                   v5,
                   v10,
                   &v14) >= 0
              && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 24))(
                   *(_DWORD *)(*(_DWORD *)v14 + 24),
                   v14,
                   &v7) >= 0
              && v7 )
            {
              (*(void (__thiscall **)(_DWORD, void *, int, BOOL *))(*(_DWORD *)v12 + 12))(
                *(_DWORD *)(*(_DWORD *)v12 + 12),
                v12,
                v14,
                &i);
            }
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
            v4 = i;
          }
          pfProtected = v4;
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v12);
      }
    }
  }
  if ( !pfProtected )
    goto LABEL_16;
LABEL_17:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v2;
}
