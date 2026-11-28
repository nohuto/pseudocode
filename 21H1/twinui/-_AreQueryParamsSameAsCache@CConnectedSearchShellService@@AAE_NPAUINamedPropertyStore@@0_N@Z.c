/*
 * XREFs of ?_AreQueryParamsSameAsCache@CConnectedSearchShellService@@AAE_NPAUINamedPropertyStore@@0_N@Z @ 0x101FDBEE
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 *     ?GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F80E0 (-GetCachedZeroInputResponseIfAvailable@CConnectedSearchShellService@@UAGJPAUINamedPropertyStore@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall CConnectedSearchShellService::_AreQueryParamsSameAsCache(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct INamedPropertyStore *a3,
        bool a4)
{
  bool v4; // bl
  unsigned int v5; // edi
  unsigned int v6; // edi
  PROPVARIANT propvar2; // [esp+30h] [ebp-20h] BYREF
  PROPVARIANT propvar1; // [esp+40h] [ebp-10h] BYREF

  v4 = 0;
  if ( a3 )
  {
    v4 = 1;
    v5 = 0;
    do
    {
      if ( v5 >= 15 )
        break;
      propvar1.vt = 0;
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, LPCWSTR, PROPVARIANT *), struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2->lpVtbl->GetNamedValue,
             a2,
             off_10024AD4[v5],
             &propvar1) >= 0 )
      {
        propvar2.vt = 0;
        v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, LPCWSTR, PROPVARIANT *), struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))a3->lpVtbl->GetNamedValue)(
               a3->lpVtbl->GetNamedValue,
               a3,
               off_10024AD4[v5],
               &propvar2) >= 0
          && !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        PropVariantClear(&propvar2);
      }
      PropVariantClear(&propvar1);
      ++v5;
    }
    while ( v4 );
    if ( a4 && v4 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= 1 )
          break;
        propvar2.vt = 0;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, LPCWSTR, PROPVARIANT *), struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
               a2->lpVtbl->GetNamedValue,
               a2,
               off_10024AD0[v6],
               &propvar2) >= 0 )
        {
          propvar1.vt = 0;
          v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(INamedPropertyStore *, LPCWSTR, PROPVARIANT *), struct INamedPropertyStore *, wchar_t *, PROPVARIANT *))a3->lpVtbl->GetNamedValue)(
                 a3->lpVtbl->GetNamedValue,
                 a3,
                 off_10024AD0[v6],
                 &propvar1) >= 0
            && !PropVariantCompareEx(&propvar2, &propvar1, PVCU_DEFAULT, 0);
          PropVariantClear(&propvar1);
        }
        PropVariantClear(&propvar2);
        ++v6;
      }
      while ( v4 );
    }
  }
  return v4;
}
