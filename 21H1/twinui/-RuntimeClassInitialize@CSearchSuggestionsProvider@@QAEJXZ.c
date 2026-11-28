/*
 * XREFs of ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QAEJXZ @ 0x1035940C
 * Callers:
 *     ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YGJPAPAUISearchControlBroker@@@Z @ 0x10358BBA (--$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Close@CSearchSuggestionsProvider@@UAGJXZ @ 0x103591C0 (-Close@CSearchSuggestionsProvider@@UAGJXZ.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z @ 0x103597AB (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CGJPAPAG0@Z.c)
 */

HRESULT __thiscall CSearchSuggestionsProvider::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v2; // esi
  HRESULT CallingAppIdAndPackageFamilyName; // esi
  IUnknown **v4; // edi
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v8; // [esp+0h] [ebp-Ch]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  unsigned int *v10; // [esp+4h] [ebp-8h]
  unsigned __int16 **v11; // [esp+4h] [ebp-8h]

  v2 = punkSite + 11;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10045158,
         &punkSite[11],
         v6,
         v9) < 0 )
    v2->__vftable = (IUnknown_vtbl *)5000;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Search\\Suggestions",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_10045180,
         &punkSite[12],
         v7,
         v10) < 0 )
    punkSite[12].__vftable = (IUnknown_vtbl *)500;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&punkSite[16]);
  punkSite[17].__vftable = (IUnknown_vtbl *)-1;
  punkSite[18].__vftable = (IUnknown_vtbl *)-1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&punkSite[13]);
  punkSite[14].__vftable = (IUnknown_vtbl *)-1;
  punkSite[15].__vftable = (IUnknown_vtbl *)-1;
  CallingAppIdAndPackageFamilyName = CSearchSuggestionsProvider::s_GetCallingAppIdAndPackageFamilyName(v8, v11);
  if ( CallingAppIdAndPackageFamilyName < 0
    || (v4 = (IUnknown **)&punkSite[9],
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&punkSite[9]),
        CallingAppIdAndPackageFamilyName = CoCreateInstance(
                                             &CLSID_TypeAheadFramework,
                                             0,
                                             1u,
                                             &_GUID_a476e2a7_68a1_499b_994b_dd7c47b82452,
                                             (LPVOID *)&punkSite[9].__vftable),
        CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = IUnknown_SetSite(*v4, punkSite), CallingAppIdAndPackageFamilyName < 0)
    || (CallingAppIdAndPackageFamilyName = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown *, IUnknown *))(*v4)->__vftable[3].Release)(
                                             (*v4)->__vftable[3].Release,
                                             *v4,
                                             punkSite + 5,
                                             punkSite + 10),
        CallingAppIdAndPackageFamilyName < 0) )
  {
    CSearchSuggestionsProvider::Close((CSearchSuggestionsProvider *)&punkSite[6]);
  }
  return CallingAppIdAndPackageFamilyName;
}
