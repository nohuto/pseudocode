/*
 * XREFs of ?InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z @ 0x69BE52C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z @ 0x69BE605B (-_ConvertStringToColorProperty@@YGJABU_tagpropertykey@@PAUIPropertyStore@@@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z @ 0x69BE6ADB (-_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x69CEA8DB (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 */

int __stdcall CApplicationTileInformation::InitializePreinstallTile(
        CApplicationTileInformation *this,
        const unsigned __int16 *a2,
        struct IPropertyStore *a3,
        int a4)
{
  CApplicationTileInformation *v4; // edi
  int AppUserModelId; // esi
  int v6; // ecx
  int v7; // ecx
  int *v8; // edi
  int v9; // ecx
  int v11[5]; // [esp-18h] [ebp-70h] BYREF
  struct IPropertyStore *v12; // [esp-4h] [ebp-5Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-58h]
  unsigned __int16 **v14; // [esp+4h] [ebp-54h]
  __int16 v15[4]; // [esp+10h] [ebp-48h] BYREF
  int v16; // [esp+18h] [ebp-40h]
  int *v17; // [esp+20h] [ebp-38h]
  const unsigned __int16 *v18; // [esp+24h] [ebp-34h]
  CApplicationTileInformation *v19; // [esp+28h] [ebp-30h]
  unsigned __int16 v20[2]; // [esp+2Ch] [ebp-2Ch] BYREF
  int v21; // [esp+30h] [ebp-28h]
  int v22; // [esp+34h] [ebp-24h]
  __int16 v23; // [esp+38h] [ebp-20h] BYREF
  unsigned __int16 *v24; // [esp+3Ch] [ebp-1Ch] BYREF
  int v25; // [esp+40h] [ebp-18h]
  int v26; // [esp+44h] [ebp-14h]
  int v27; // [esp+54h] [ebp-4h]

  v4 = this;
  v18 = a2;
  *((_DWORD *)this + 17) = 0;
  v12 = a3;
  v19 = this;
  *((_DWORD *)this + 15) = 123903;
  *((_DWORD *)this + 16) = 1;
  AppUserModelId = CApplicationTileInformation::_InitializeWithPropertyStore(this, v12);
  if ( AppUserModelId < 0 )
    goto LABEL_17;
  v6 = *((_DWORD *)this + 11);
  v17 = (int *)((char *)this + 44);
  v23 = 19;
  v25 = 8 * (a4 == 0) + 1;
  AppUserModelId = (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v6 + 24))(
                     *(_DWORD *)(*(_DWORD *)v6 + 24),
                     v6,
                     PKEY_Launcher_AppState,
                     &v23);
  if ( AppUserModelId < 0 )
    goto LABEL_17;
  v7 = *((_DWORD *)this + 11);
  v23 = 31;
  v25 = (int)v18;
  AppUserModelId = (*(int (__thiscall **)(_DWORD, int, int *, __int16 *))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     v7,
                     PKEY_AppUserModel_PackageFamilyName,
                     &v23);
  if ( AppUserModelId < 0 )
    goto LABEL_17;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  v25 = -1;
  v26 = -1;
  qmemcpy(v11, PKEY_AppUserModel_PackageRelativeApplicationID, sizeof(v11));
  v8 = v17;
  AppUserModelId = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     v17,
                     v11[0],
                     v11[1],
                     v11[2],
                     v11[3],
                     v11[4],
                     &v24);
  if ( AppUserModelId >= 0 )
  {
    *(_DWORD *)v20 = 0;
    v21 = 0;
    v22 = 0;
    LOBYTE(v27) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    v21 = -1;
    v22 = -1;
    AppUserModelId = GenerateAppUserModelId(v20, v13, v14);
    if ( AppUserModelId >= 0 )
    {
      v9 = *v8;
      v15[0] = 31;
      v16 = *(_DWORD *)v20;
      AppUserModelId = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v9 + 24))(
                         *(_DWORD *)(*(_DWORD *)v9 + 24),
                         v9,
                         &PKEY_AppUserModel_ID,
                         v15);
    }
    LOBYTE(v27) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
  }
  v27 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v24);
  v27 = -1;
  if ( AppUserModelId >= 0 )
  {
    AppUserModelId = _ConvertStringToColorProperty((const struct _tagpropertykey *)v13, (struct IPropertyStore *)v14);
    if ( AppUserModelId >= 0 )
      AppUserModelId = _ConvertStringToColorProperty((const struct _tagpropertykey *)v13, (struct IPropertyStore *)v14);
  }
  v4 = v19;
  if ( AppUserModelId < 0 )
  {
LABEL_17:
    if ( !*((_DWORD *)v4 + 21) )
      *((_DWORD *)v4 + 21) = 12;
  }
  return AppUserModelId;
}
