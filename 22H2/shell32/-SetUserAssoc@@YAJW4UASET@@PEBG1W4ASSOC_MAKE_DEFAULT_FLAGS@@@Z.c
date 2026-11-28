/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18008F9D4
 * Callers:
 *     UserAssocSet @ 0x18008F994 (UserAssocSet.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18008FA90 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18008FFEC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180090140 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802A5668 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x18054834C (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x180548498 (CreatePerUserProtocolIdentifier.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserAssoc(int a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // rdx
  HKEY v7; // rcx
  BOOL v8; // esi
  bool v9; // r8
  unsigned int v10; // r9d
  __int64 result; // rax
  LPVOID v12; // rbx
  __int64 v13; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-30h] BYREF

  v16[1] = -2LL;
  v16[0] = a2;
  v8 = IsFileExtension(a2);
  if ( !a1 )
  {
    ClearUserChoice(v7, v6, v9);
    goto LABEL_10;
  }
  if ( a1 != 2 )
    goto LABEL_10;
  if ( (unsigned __int8)AreAppDefaultsRestricted(v7, v10) )
    return 0LL;
  result = _SetUserChoiceAndHash(a2, a3);
  if ( (int)result >= 0 )
  {
LABEL_10:
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, &hKey) )
    {
      if ( v8 )
        CreatePerUserExtensionIdentifier(a2);
      else
        CreatePerUserProtocolIdentifier(a2);
    }
    if ( !v8 && a1 == 2 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v12 = ppv;
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v17, v16);
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, *(_QWORD *)(v13 + 24));
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
  return result;
}
