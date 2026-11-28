/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x103E1721
 * Callers:
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020E239 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E06CC (-_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x103E195D (-GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

int __fastcall GetPCSettingsCommandStringFromItem(int a1, int *a2, _DWORD *a3)
{
  int *v3; // edi
  int v5; // esi
  int v6; // esi
  int v7; // eax
  int v8; // esi
  int v9; // eax
  int PCSettingsFormatString; // eax
  int v11; // eax
  int v12; // esi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  size_t v20; // [esp-4h] [ebp-68h]
  size_t v21; // [esp-4h] [ebp-68h]
  int v23; // [esp+18h] [ebp-4Ch] BYREF
  int v24; // [esp+1Ch] [ebp-48h]
  int v25; // [esp+20h] [ebp-44h]
  int v26; // [esp+24h] [ebp-40h] BYREF
  int v27; // [esp+28h] [ebp-3Ch]
  int v28; // [esp+2Ch] [ebp-38h]
  int v29; // [esp+30h] [ebp-34h] BYREF
  int v30; // [esp+34h] [ebp-30h]
  int v31; // [esp+38h] [ebp-2Ch]
  int v32; // [esp+3Ch] [ebp-28h] BYREF
  int v33; // [esp+40h] [ebp-24h]
  int v34; // [esp+44h] [ebp-20h]
  char v35; // [esp+4Bh] [ebp-19h]
  GUID Buf1; // [esp+4Ch] [ebp-18h] BYREF

  v3 = a2;
  *a3 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, int *, GUID *))(*a2 + 56))(
         *(_DWORD *)(*a2 + 56),
         a2,
         PKEY_Setting_HostID,
         &Buf1);
  if ( v5 == -2147023728 )
  {
    Buf1 = PCSetting::HostID::PCSettings;
    v3 = a2;
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v6 = *v3;
    v30 = -1;
    v31 = -1;
    v5 = (*(int (__thiscall **)(_DWORD, int *, int *, int *))(v6 + 68))(
           *(_DWORD *)(v6 + 68),
           v3,
           PKEY_Setting_PageID,
           &v29);
    if ( v5 < 0 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      return v5;
    }
    LODWORD(v20) = 16;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    if ( !memcmp(&Buf1, &PCSetting::HostID::ClassicCPL, v20)
      || (LODWORD(v21) = 16, v7 = memcmp(&Buf1, &PCSetting::HostID::ClassicCPLName, v21), v35 = 0, !v7) )
    {
      v35 = 1;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    v8 = *v3;
    v27 = -1;
    v28 = -1;
    v9 = (*(int (__thiscall **)(_DWORD, int *, int *, int *))(v8 + 68))(
           *(_DWORD *)(v8 + 68),
           v3,
           PKEY_Setting_SettingID,
           &v26);
    v5 = v9;
    if ( v35 )
    {
      if ( v9 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(a1, 0, v29, HIDWORD(v21));
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (int)&v32,
                PCSettingsFormatString);
LABEL_20:
        v5 = v11;
LABEL_21:
        if ( v5 >= 0 )
        {
          v18 = v32;
          v32 = 0;
          v34 = 0;
          v33 = 0;
          *a3 = v18;
        }
        goto LABEL_23;
      }
LABEL_18:
      if ( v9 < 0 )
      {
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
        goto LABEL_24;
      }
      v17 = GetPCSettingsFormatString(a1, 2, v29, v26);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v32,
              v17);
      goto LABEL_20;
    }
    if ( v9 != -2147023728 )
      goto LABEL_18;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    v12 = *v3;
    v24 = -1;
    v25 = -1;
    v13 = (*(int (__thiscall **)(_DWORD, int *, int *, int *))(v12 + 68))(
            *(_DWORD *)(v12 + 68),
            v3,
            PKEY_Setting_GroupID,
            &v23);
    v5 = v13;
    if ( v13 == -2147023728 )
    {
      v14 = GetPCSettingsFormatString(a1, 0, v29, HIDWORD(v21));
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v32,
              v14);
    }
    else
    {
      if ( v13 < 0 )
      {
LABEL_17:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
        goto LABEL_21;
      }
      v16 = GetPCSettingsFormatString(a1, 1, v29, v23);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v32,
              v16);
    }
    v5 = v15;
    goto LABEL_17;
  }
  return v5;
}
