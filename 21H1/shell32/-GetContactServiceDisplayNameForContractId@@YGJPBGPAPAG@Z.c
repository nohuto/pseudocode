/*
 * XREFs of ?GetContactServiceDisplayNameForContractId@@YGJPBGPAPAG@Z @ 0x69A6E054
 * Callers:
 *     ?QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z @ 0x6991C5E0 (-QueryString@CAssocProgidElement@@MAGJW4ASSOCQUERY@@PBGPAPAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAG@Z$1?SysFreeString@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998971B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAG@Z$1-SysFreeString@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A6DFBA (-ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69A6E21D (-GetContactServiceDisplayNameOnSupportedAction@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x69A6E3AA (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z @ 0x69A6E5FB (-GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z @ 0x69A6EB45 (-LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z.c)
 *     ?SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z @ 0x69A6F653 (-SplitActionAndServiceId@@YGJPAUHSTRING__@@PAPAU1@1@Z.c)
 */

int __fastcall GetContactServiceDisplayNameForContractId(const WCHAR *a1, _DWORD *a2)
{
  int v2; // eax
  HSTRING v3; // esi
  int ContactsProviderAppDataLocalFileUri; // edi
  PCWSTR StringRawBuffer; // eax
  HSTRING *v7; // [esp+0h] [ebp-58h]
  unsigned __int16 **v8; // [esp+0h] [ebp-58h]
  const struct _GUID *v9; // [esp+0h] [ebp-58h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-58h]
  bool *v11; // [esp+0h] [ebp-58h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-58h]
  HSTRING *v13; // [esp+4h] [ebp-54h]
  HSTRING *v14; // [esp+4h] [ebp-54h]
  void **v15; // [esp+4h] [ebp-54h]
  bool v16; // [esp+4h] [ebp-54h]
  struct IPropertyStore **v17; // [esp+4h] [ebp-54h]
  unsigned __int16 **v18; // [esp+4h] [ebp-54h]
  _BYTE v19[5]; // [esp+13h] [ebp-45h] BYREF
  const WCHAR *v20; // [esp+18h] [ebp-40h] BYREF
  HSTRING_HEADER v21; // [esp+1Ch] [ebp-3Ch] BYREF
  int v22; // [esp+30h] [ebp-28h]
  HSTRING string; // [esp+34h] [ebp-24h] BYREF
  HSTRING v24; // [esp+38h] [ebp-20h]
  unsigned __int16 v25[2]; // [esp+3Ch] [ebp-1Ch] BYREF
  int v26; // [esp+40h] [ebp-18h] BYREF
  HSTRING v27[4]; // [esp+44h] [ebp-14h] BYREF
  int v28; // [esp+54h] [ebp-4h]

  *(_DWORD *)&v19[1] = a2;
  v20 = a1;
  *a2 = 0;
  v28 = 1;
  WindowsDeleteString(0);
  string = 0;
  WindowsDeleteString(0);
  v24 = 0;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v20, *(int *)&v19[1]);
  v2 = SplitActionAndServiceId((HSTRING)&string, v7, v13);
  v3 = string;
  ContactsProviderAppDataLocalFileUri = v2;
  if ( v2 >= 0 )
  {
    if ( string )
    {
      v20 = 0;
      LOBYTE(v28) = 3;
      WindowsDeleteString(0);
      v27[0] = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v20);
      ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(v8, v14);
      if ( ContactsProviderAppDataLocalFileUri >= 0 )
      {
        if ( v27[0] )
        {
          *(_QWORD *)&v21.Reserved.Reserved2[12] = 0LL;
          v22 = 0;
          LOBYTE(v28) = 4;
          StringRawBuffer = WindowsGetStringRawBuffer(v3, 0);
          ContactsProviderAppDataLocalFileUri = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (int)&v21.Reserved.Reserved2[12],
                                                  (int)L"SELECT System.Contact.ConnectedServiceName, System.Contact.Connec"
                                                        "tedServiceDisplayName, System.Contact.ConnectedServiceSupportedA"
                                                        "ctions       FROM SystemIndex       WHERE SCOPE = '%s'      AND "
                                                        "System.Contact.ConnectedServiceSupportedActions <> 0      AND Sy"
                                                        "stem.Contact.ConnectedServiceName = '%s'",
                                                  v20,
                                                  StringRawBuffer);
          if ( ContactsProviderAppDataLocalFileUri >= 0 )
          {
            *(_DWORD *)v25 = 0;
            LOBYTE(v28) = 5;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
            ContactsProviderAppDataLocalFileUri = ExecuteQuery(
                                                    (int)&_GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                                    *(int *)&v21.Reserved.Reserved2[12],
                                                    v25,
                                                    v9,
                                                    v15);
            WindowsGetStringRawBuffer(v3, 0);
            LogAppxContactServiceQuerySQMData(v10, v16);
            if ( ContactsProviderAppDataLocalFileUri >= 0 )
            {
              v26 = 0;
              v19[0] = 1;
              LOBYTE(v28) = 6;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v26);
              ContactsProviderAppDataLocalFileUri = GetRowPropertyStoreFromRowsetLocate(
                                                      (struct IRowsetLocate *)v19,
                                                      (int)&v26,
                                                      v11,
                                                      v17);
              if ( ContactsProviderAppDataLocalFileUri >= 0 )
              {
                if ( v19[0] )
                {
                  WindowsGetStringRawBuffer(v24, 0);
                  ContactsProviderAppDataLocalFileUri = GetContactServiceDisplayNameOnSupportedAction(
                                                          *(struct IPropertyStore **)&v19[1],
                                                          v12,
                                                          v18);
                }
                else
                {
                  ContactsProviderAppDataLocalFileUri = -2147023728;
                }
              }
              Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v26);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v25);
          }
          LOBYTE(v28) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21.Reserved.Reserved2[12]);
        }
        else
        {
          ContactsProviderAppDataLocalFileUri = -2147023728;
        }
      }
      WindowsDeleteString(v27[0]);
      LOBYTE(v28) = 1;
      if ( v20 )
      {
        *(_DWORD *)&v19[1] = v20;
        v27[0] = (HSTRING)SysFreeString;
        wistd::invoke<int (__stdcall *)(void *),void * &>(v27, &v19[1]);
      }
    }
    else
    {
      ContactsProviderAppDataLocalFileUri = -2147024581;
    }
  }
  WindowsDeleteString(v3);
  WindowsDeleteString(v24);
  return ContactsProviderAppDataLocalFileUri;
}
