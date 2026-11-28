/*
 * XREFs of ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18043487C
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x180434288 (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804343D4 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CScreenShooter::_IsCapturable(HWND a1, struct IUnknown *a2)
{
  char v3; // si
  BOOL v4; // eax
  unsigned int v5; // edi
  void *v6; // rbx
  int v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF
  void *v11; // [rsp+38h] [rbp-8h] BYREF
  BOOL pfProtected; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  BOOL i; // [rsp+78h] [rbp+38h] BYREF

  pfProtected = 0;
  DRMIsWindowProtected(a1, &pfProtected);
  ppvOut = 0LL;
  v3 = 1;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0 )
    {
      v13 = 0;
      if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v13) >= 0 )
      {
        if ( !pfProtected )
          goto LABEL_17;
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
        if ( IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_GlobalDesktopVisibilityService,
               &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
               &v11) >= 0 )
        {
          v4 = 0;
          v5 = 0;
          for ( i = 0; v5 < v13; ++v5 )
          {
            if ( v4 )
              break;
            v9 = 0LL;
            v6 = ppvOut;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
            if ( (*(int (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, v5, &v9) >= 0
              && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 48LL))(v9, &v8) >= 0
              && v8 )
            {
              (*(void (__fastcall **)(void *, __int64, BOOL *))(*(_QWORD *)v11 + 24LL))(v11, v9, &i);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
            v4 = i;
          }
          pfProtected = v4;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      }
    }
  }
  if ( pfProtected )
    v3 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
