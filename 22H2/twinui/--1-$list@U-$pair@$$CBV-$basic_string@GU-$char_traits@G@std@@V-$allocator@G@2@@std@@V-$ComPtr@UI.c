/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802F09EC
 * Callers:
 *     _InkWorkspaceHostedAppsManager::InkWorkspaceHostedAppsManager_::_1_::dtor$4 @ 0x1800F8F0C (_InkWorkspaceHostedAppsManager--InkWorkspaceHostedAppsManager_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>::~list<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>>(
        __int64 a1)
{
  void **v2; // r14
  void **v3; // rcx
  void **v4; // rdi

  v2 = **(void ****)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(void ***)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (void **)*v2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2 + 6);
      std::wstring::_Tidy(v2 + 2, 1, 0LL);
      operator delete(v2);
      v3 = *(void ***)a1;
      v2 = v4;
    }
    while ( v4 != *(void ***)a1 );
  }
  operator delete(v3);
}
