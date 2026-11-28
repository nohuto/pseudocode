/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z @ 0x69BE64EB
 * Callers:
 *     ?Save@CApplicationTileInformation@@UAGJPAUIStream@@H@Z @ 0x69BE5A90 (-Save@CApplicationTileInformation@@UAGJPAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UAGJPAUIApplicationTileInformation@@@Z @ 0x69BE5B00 (-SetInUpdate@CApplicationTileInformation@@UAGJPAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UAGJXZ @ 0x69BE5C80 (-VerifyInformation@CApplicationTileInformation@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

int __thiscall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v2; // esi
  int *v3; // esi
  int v4; // ecx
  int v5; // eax
  int *v6; // esi
  int v7; // ecx
  int *v8; // esi
  int v9; // ecx
  int v11[5]; // [esp-18h] [ebp-70h] BYREF
  _WORD v12[4]; // [esp+10h] [ebp-48h] BYREF
  unsigned __int16 *v13; // [esp+18h] [ebp-40h]
  LONG v14; // [esp+20h] [ebp-38h] BYREF
  int v15; // [esp+24h] [ebp-34h]
  int *v16; // [esp+28h] [ebp-30h]
  unsigned __int16 *v17; // [esp+2Ch] [ebp-2Ch] BYREF
  int v18; // [esp+30h] [ebp-28h]
  int v19; // [esp+34h] [ebp-24h]
  __int16 v20; // [esp+38h] [ebp-20h] BYREF
  unsigned __int16 *v21; // [esp+3Ch] [ebp-1Ch] BYREF
  int v22; // [esp+40h] [ebp-18h]
  int v23; // [esp+44h] [ebp-14h]
  int v24; // [esp+54h] [ebp-4h]

  v16 = (int *)a2;
  if ( !*(_DWORD *)a2 )
    return -2147418113;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v24 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v18 = -1;
  v19 = -1;
  qmemcpy(v11, &PKEY_AppUserModel_ID, sizeof(v11));
  v2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         v16,
         v11[0],
         v11[1],
         v11[2],
         v11[3],
         v11[4],
         &v17);
  v15 = v2;
  if ( v2 >= 0 )
  {
    qmemcpy(v11, PKEY_AppUserModel_HostEnvironment, sizeof(v11));
    v3 = v16;
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           v16,
           v11[0],
           v11[1],
           v11[2],
           v11[3],
           v11[4],
           &v14) >= 0
      && (v14 == 1 || v14 == 2) )
    {
      v5 = v15;
    }
    else
    {
      v20 = 19;
      v4 = *v3;
      v22 = 1;
      v5 = (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             PKEY_AppUserModel_HostEnvironment,
             &v20);
      v15 = v5;
    }
    if ( v5 >= 0 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      LOBYTE(v24) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      v22 = -1;
      v23 = -1;
      qmemcpy(v11, &PKEY_ItemNameDisplay, sizeof(v11));
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v16,
             v11[0],
             v11[1],
             v11[2],
             v11[3],
             v11[4],
             &v21) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        v22 = -1;
        v23 = -1;
        qmemcpy(v11, PKEY_Tile_LongDisplayName, sizeof(v11));
        v6 = v16;
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               v16,
               v11[0],
               v11[1],
               v11[2],
               v11[3],
               v11[4],
               &v21) >= 0 )
        {
          v7 = *v6;
          v12[0] = 31;
          v13 = v21;
          v15 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, _WORD *))(*(_DWORD *)v7 + 24))(
                  *(_DWORD *)(*(_DWORD *)v7 + 24),
                  v7,
                  &PKEY_ItemNameDisplay,
                  v12);
        }
      }
      LOBYTE(v24) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      LOBYTE(v24) = 0;
    }
    qmemcpy(v11, PKEY_Tile_Flags, sizeof(v11));
    v8 = v16;
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
           v16,
           v11[0],
           v11[1],
           v11[2],
           v11[3],
           v11[4],
           &v14) >= 0 )
    {
      v2 = v15;
    }
    else
    {
      v9 = *v8;
      v13 = 0;
      v12[0] = 19;
      v2 = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v9 + 24))(
             *(_DWORD *)(*(_DWORD *)v9 + 24),
             v9,
             PKEY_Tile_Flags,
             v12);
    }
  }
  v24 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return v2;
}
