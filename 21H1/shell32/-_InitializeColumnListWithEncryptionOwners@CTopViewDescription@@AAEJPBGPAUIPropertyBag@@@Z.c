/*
 * XREFs of ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AAEJPBGPAUIPropertyBag@@@Z @ 0x698D9080
 * Callers:
 *     ?Initialize@CTopViewDescription@@QAEJPBG@Z @ 0x698D8E37 (-Initialize@CTopViewDescription@@QAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIPropertyDescriptionList@@@?$ComPtr@UISetPropertyDescriptionList@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyDescriptionList@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A594D8 (--$As@UIPropertyDescriptionList@@@-$ComPtr@UISetPropertyDescriptionList@@@WRL@Microsoft@@QBEJV-$.c)
 *     ??$As@UISetPropertyDescriptionList@@@?$ComPtr@UIPropertyDescriptionListInit@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UISetPropertyDescriptionList@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A59508 (--$As@UISetPropertyDescriptionList@@@-$ComPtr@UIPropertyDescriptionListInit@@@WRL@Microsoft@@QBE.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@Z @ 0x69A5B4AD (-_StringFromPropertyDescriptionList@CTopViewDescription@@AAEJPAUIPropertyDescriptionList@@PAPAG@.c)
 */

int __thiscall CTopViewDescription::_InitializeColumnListWithEncryptionOwners(
        unsigned __int16 **this,
        LPCOLESTR lpsz,
        struct IPropertyBag *propBag)
{
  void *v4; // eax
  void *v5; // esi
  int i; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  void *v17; // eax
  CTopViewDescription *v18; // ecx
  unsigned int v19; // [esp+0h] [ebp-48h]
  const char *v20; // [esp+4h] [ebp-44h]
  int v21; // [esp+8h] [ebp-40h]
  PWSTR value; // [esp+10h] [ebp-38h] BYREF
  int v23; // [esp+14h] [ebp-34h]
  int v24; // [esp+18h] [ebp-30h]
  struct IPropertyDescriptionList *v25; // [esp+1Ch] [ebp-2Ch] BYREF
  void *v26; // [esp+20h] [ebp-28h] BYREF
  CLSID pclsid; // [esp+24h] [ebp-24h] BYREF
  void *v28[4]; // [esp+34h] [ebp-14h] BYREF
  int v29; // [esp+44h] [ebp-4h]

  v4 = (void *)CLSIDFromString(lpsz, &pclsid);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    for ( i = 0; i != 4; ++i )
    {
      if ( *(&pclsid.Data1 + i) != *(&FOLDERTYPEID_Generic.Data1 + i) )
      {
        v8 = 0;
        while ( *(&pclsid.Data1 + v8) == *(&FOLDERTYPEID_Documents.Data1 + v8) )
        {
          if ( ++v8 == 4 )
            goto LABEL_43;
        }
        v9 = 0;
        while ( *(&pclsid.Data1 + v9) == *(&FOLDERTYPEID_Pictures.Data1 + v9) )
        {
          if ( ++v9 == 4 )
            goto LABEL_43;
        }
        v10 = 0;
        while ( *(&pclsid.Data1 + v10) == *(&FOLDERTYPEID_Music.Data1 + v10) )
        {
          if ( ++v10 == 4 )
            goto LABEL_43;
        }
        v11 = 0;
        while ( *(&pclsid.Data1 + v11) == *(&FOLDERTYPEID_Videos.Data1 + v11) )
        {
          if ( ++v11 == 4 )
            goto LABEL_43;
        }
        v12 = 0;
        while ( *(&pclsid.Data1 + v12) == *(&FOLDERTYPEID_StorageProviderGeneric.Data1 + v12) )
        {
          if ( ++v12 == 4 )
            goto LABEL_43;
        }
        v13 = 0;
        while ( *(&pclsid.Data1 + v13) == *(&FOLDERTYPEID_StorageProviderDocuments.Data1 + v13) )
        {
          if ( ++v13 == 4 )
            goto LABEL_43;
        }
        v14 = 0;
        while ( *(&pclsid.Data1 + v14) == *(&FOLDERTYPEID_StorageProviderPictures.Data1 + v14) )
        {
          if ( ++v14 == 4 )
            goto LABEL_43;
        }
        v15 = 0;
        while ( *(&pclsid.Data1 + v15) == *(&FOLDERTYPEID_StorageProviderMusic.Data1 + v15) )
        {
          if ( ++v15 == 4 )
            goto LABEL_43;
        }
        v16 = 0;
        while ( *(&pclsid.Data1 + v16) == *(&FOLDERTYPEID_StorageProviderVideos.Data1 + v16) )
        {
          if ( ++v16 == 4 )
            goto LABEL_43;
        }
        return -2147024809;
      }
    }
LABEL_43:
    if ( !EdpGetIsManaged() )
      return -2147467259;
    value = 0;
    v23 = 0;
    v24 = 0;
    v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
    v23 = -1;
    v24 = -1;
    v17 = (void *)PSPropertyBag_ReadStrAlloc(propBag, L"ColumnList", &value);
    v5 = v17;
    if ( (int)v17 >= 0 )
    {
      v28[0] = 0;
      LOBYTE(v29) = 1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v28);
      v5 = (void *)PSCreatePropertyDescriptionList(&_GUID_1c943eb9_337c_46de_a85a_77942b039099, v28);
      if ( (int)v5 >= 0
        && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, PWSTR))(*(_DWORD *)v28[0] + 16))(
                           *(_DWORD *)(*(_DWORD *)v28[0] + 16),
                           v28[0],
                           value),
            (int)v5 >= 0)
        && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int))(*(_DWORD *)v28[0] + 28))(
                           *(_DWORD *)(*(_DWORD *)v28[0] + 28),
                           v28[0],
                           &PKEY_Security_EncryptionOwnersDisplay,
                           16),
            (int)v5 >= 0) )
      {
        v26 = 0;
        LOBYTE(v29) = 2;
        v5 = (void *)Microsoft::WRL::ComPtr<IPropertyDescriptionListInit>::As<ISetPropertyDescriptionList>(&v26);
        if ( (int)v5 >= 0
          && (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY **, int))(*(_DWORD *)v26 + 12))(
                             *(_DWORD *)(*(_DWORD *)v26 + 12),
                             v26,
                             &off_69826A08,
                             2),
              (int)v5 >= 0) )
        {
          v25 = 0;
          LOBYTE(v29) = 3;
          v5 = (void *)Microsoft::WRL::ComPtr<ISetPropertyDescriptionList>::As<IPropertyDescriptionList>(&v25);
          if ( (int)v5 >= 0
            && (v5 = (void *)CTopViewDescription::_StringFromPropertyDescriptionList(v18, v25, this + 292), (int)v5 >= 0) )
          {
            v5 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
              v5,
              v19,
              v20,
              v21);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v25);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
            v5,
            v19,
            v20,
            v21);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
          v5,
          v19,
          v20,
          v21);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v28);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        v17,
        v19,
        v20,
        v21);
    }
    v29 = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      v4,
      v19,
      v20,
      v21);
  }
  return (int)v5;
}
