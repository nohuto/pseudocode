/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180015D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     RtlpQueryPhysicalMemoryPolicy @ 0x180015DE8 (RtlpQueryPhysicalMemoryPolicy.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  __int64 v5; // rbx
  unsigned int v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-8h] BYREF
  int pvAttribute; // [rsp+78h] [rbp+28h] BYREF

  RtlRunOnceExecuteOnce(&RtlpTestHookInit, RtlpTestHookInitialize, 0LL, 0LL);
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&pvAttribute) >= 0 && pvAttribute <= 10 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v6) >= 0 )
    {
      for ( i = 0; i < v6; ++i )
      {
        v8 = 0LL;
        v5 = v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               i,
               &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
               &v8) >= 0
          && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 32LL))(v8, &hwnd) >= 0 )
        {
          pvAttribute = 1;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
          pvAttribute = 0;
          DwmSetWindowAttribute(hwnd, 7u, &pvAttribute, 4u);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return 0LL;
}
