/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AAEXXZ @ 0x103FFD6A
 * Callers:
 *     ?_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z @ 0x103FFF50 (-_Initialize@AppInfo@@AAEXPAUIUnknown@@PAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A30B5 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E81C (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREF.c)
 */

void __thiscall AppInfo::_InitFromShellItem(AppInfo *this)
{
  char *v2; // ebx
  int v3; // ecx
  unsigned __int16 *v4; // ecx
  AppInfo *v6; // ebx
  int v7[9]; // [esp-18h] [ebp-A8h] BYREF
  int v8; // [esp+Ch] [ebp-84h] BYREF
  unsigned __int16 *v9; // [esp+10h] [ebp-80h] BYREF
  int v10; // [esp+14h] [ebp-7Ch]
  int v11; // [esp+18h] [ebp-78h]
  AppInfo *v12; // [esp+1Ch] [ebp-74h]
  int v13[5]; // [esp+20h] [ebp-70h] BYREF
  _BYTE v14[20]; // [esp+34h] [ebp-5Ch] BYREF
  _BYTE v15[20]; // [esp+48h] [ebp-48h] BYREF
  _BYTE v16[20]; // [esp+5Ch] [ebp-34h] BYREF
  _BYTE v17[20]; // [esp+70h] [ebp-20h] BYREF

  v8 = 0;
  v12 = this;
  qmemcpy(v13, PKEY_Tile_LongDisplayName, sizeof(v13));
  qmemcpy(v14, &PKEY_ItemNameDisplay, sizeof(v14));
  qmemcpy(v15, &PKEY_Software_Publisher, sizeof(v15));
  qmemcpy(v16, PKEY_AppUserModel_PackageFullName, sizeof(v16));
  v7[5] = 5;
  v7[4] = (int)v13;
  v7[3] = 1;
  v7[2] = *((_DWORD *)this + 12);
  qmemcpy(v17, PKEY_AppUserModel_PackageFamilyName, sizeof(v17));
  if ( CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v8, (_DWORD **)v7[2], 1, (int)v13, 5) >= 0 )
  {
    v2 = (char *)this + 52;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v2);
    *((_DWORD *)v2 + 1) = -1;
    *((_DWORD *)v2 + 2) = -1;
    qmemcpy(v7, PKEY_Tile_LongDisplayName, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v8,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           (unsigned __int16 **)v2) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v2);
      *((_DWORD *)v2 + 1) = -1;
      *((_DWORD *)v2 + 2) = -1;
      qmemcpy(v7, &PKEY_ItemNameDisplay, 0x14u);
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &v8,
        v7[0],
        v7[1],
        v7[2],
        v7[3],
        v7[4],
        (unsigned __int16 **)v2);
    }
    v9 = 0;
    v10 = 0;
    v11 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    v10 = -1;
    v11 = -1;
    qmemcpy(v7, &PKEY_Software_Publisher, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v8,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           &v9) < 0 )
    {
      v6 = v12;
    }
    else
    {
      v3 = v10;
      if ( v10 == -1 )
      {
        v4 = v9;
        if ( v9 )
        {
          while ( *v4++ )
            ;
          v3 = v4 - (v9 + 1);
        }
        else
        {
          v3 = 0;
        }
        v10 = v3;
      }
      v6 = v12;
      if ( v3 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (_DWORD *)v12 + 16,
          (int)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v6 + 88);
    *((_DWORD *)v6 + 23) = -1;
    *((_DWORD *)v6 + 24) = -1;
    qmemcpy(v7, PKEY_AppUserModel_PackageFullName, 0x14u);
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v8,
      v7[0],
      v7[1],
      v7[2],
      v7[3],
      v7[4],
      (unsigned __int16 **)v6 + 22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v6 + 76);
    *((_DWORD *)v6 + 20) = -1;
    *((_DWORD *)v6 + 21) = -1;
    qmemcpy(v7, PKEY_AppUserModel_PackageFamilyName, 0x14u);
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v8,
      v7[0],
      v7[1],
      v7[2],
      v7[3],
      v7[4],
      (unsigned __int16 **)v6 + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v8);
}
