/*
 * XREFs of ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318
 * Callers:
 *     _UserAssocSet@16 @ 0x103BF2A1 (_UserAssocSet@16.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x10151BEF (_CreatePerUserExtensionIdentifier@4.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x101A64DF (-IsFileExtension@@YGHPBG@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BDA96 (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x103BE6FA (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x103BE95D (_CreatePerUserProtocolIdentifier@4.c)
 */

int __fastcall SetUserAssoc(int a1, WCHAR *a2, int a3, int a4)
{
  BOOL v5; // edi
  int v6; // ecx
  int result; // eax
  HKEY *v8; // eax
  LPVOID v9; // esi
  int v10; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-40h]
  unsigned __int16 **v14; // [esp+4h] [ebp-40h]
  const WCHAR *v15; // [esp+10h] [ebp-34h] BYREF
  const unsigned __int16 *v16; // [esp+14h] [ebp-30h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING_HEADER v18; // [esp+1Ch] [ebp-28h] BYREF
  int v19; // [esp+40h] [ebp-4h]

  v16 = (const unsigned __int16 *)a2;
  v5 = IsFileExtension(a2);
  if ( !AreAppDefaultsRestricted(v6, a4) )
  {
    result = _SetUserChoiceAndHash(v11, v13);
    if ( result < 0 )
      return result;
    v15 = 0;
    v19 = -1;
    v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v15);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, v8) )
    {
      if ( v5 )
        CreatePerUserExtensionIdentifier((unsigned __int16 *)a2);
      else
        CreatePerUserProtocolIdentifier((unsigned __int16 *)a2);
    }
    if ( !v5 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      if ( CoCreateInstance(
             &_GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0,
             1u,
             &_GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v9 = ppv;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (PCWSTR *)&v16, v16, v12, v14);
        (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)v9 + 28))(
          *(_DWORD *)(*(_DWORD *)v9 + 28),
          v9,
          *(_DWORD *)(v10 + 20));
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    }
    v19 = 1;
    if ( v15 )
    {
      v16 = (const unsigned __int16 *)v15;
      ppv = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&ppv, &v16);
    }
    v19 = -1;
  }
  return 0;
}
