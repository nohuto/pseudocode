/*
 * XREFs of ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8
 * Callers:
 *     _UserAssocSet@16 @ 0x6996B9A1 (_UserAssocSet@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?_SetUserChoiceAndHash@@YGJPBG0@Z @ 0x6996BAFE (-_SetUserChoiceAndHash@@YGJPBG0@Z.c)
 *     ?AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996BC0D (-AreAppDefaultsRestricted@@YG_NPBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x699A4E2D (_CreatePerUserExtensionIdentifier@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x69AB7AD7 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     _CreatePerUserProtocolIdentifier@4 @ 0x69CC5175 (_CreatePerUserProtocolIdentifier@4.c)
 */

int __fastcall SetUserAssoc(int a1, unsigned __int16 *a2, void *a3, int a4)
{
  HKEY v6; // ecx
  BOOL v7; // edi
  int result; // eax
  HKEY *v9; // eax
  LPVOID v10; // esi
  int v11; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-40h]
  unsigned __int16 *v14; // [esp+10h] [ebp-34h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-30h] BYREF
  unsigned __int16 *v16; // [esp+18h] [ebp-2Ch] BYREF
  char v17[36]; // [esp+1Ch] [ebp-28h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v16 = a2;
  ppv = a3;
  v7 = IsFileExtension(a2);
  if ( !a1 )
  {
    ClearUserChoice(v6, v12, (bool)v13);
    goto LABEL_7;
  }
  if ( a1 != 2 )
    goto LABEL_7;
  if ( (unsigned __int8)AreAppDefaultsRestricted() )
    return 0;
  result = _SetUserChoiceAndHash(v12, v13);
  if ( result >= 0 )
  {
LABEL_7:
    v14 = 0;
    v18 = -1;
    v9 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v14);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, v9) )
    {
      if ( v7 )
        CreatePerUserExtensionIdentifier(v12, v13);
      else
        CreatePerUserProtocolIdentifier(a2);
    }
    if ( !v7 && a1 == 2 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      if ( CoCreateInstance(
             &_GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0,
             1u,
             &_GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v10 = ppv;
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, &v16, v16);
        (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)v10 + 28))(
          *(_DWORD *)(*(_DWORD *)v10 + 28),
          v10,
          *(_DWORD *)(v11 + 20));
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    }
    v18 = 1;
    if ( v14 )
    {
      v16 = v14;
      ppv = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&ppv, &v16);
    }
    v18 = -1;
    return 0;
  }
  return result;
}
