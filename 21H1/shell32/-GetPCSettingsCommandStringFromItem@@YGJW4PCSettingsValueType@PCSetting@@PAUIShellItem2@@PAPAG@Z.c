/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YGJW4PCSettingsValueType@PCSetting@@PAUIShellItem2@@PAPAG@Z @ 0x69D016D7
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_GUID@@@Z @ 0x69BDA023 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIShellItem2@@ABU_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x69D0193A (-GetPCSettingsFormatString@@YGPBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 */

int __fastcall GetPCSettingsCommandStringFromItem(int a1, int *a2, _DWORD *a3)
{
  _DWORD *v3; // edi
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
  LPVOID v18; // eax
  size_t v20; // [esp-4h] [ebp-5Ch]
  size_t v21; // [esp-4h] [ebp-5Ch]
  LPVOID v22; // [esp+10h] [ebp-48h] BYREF
  int v23; // [esp+14h] [ebp-44h]
  int v24; // [esp+18h] [ebp-40h]
  LPVOID v25; // [esp+1Ch] [ebp-3Ch] BYREF
  int v26; // [esp+20h] [ebp-38h]
  int v27; // [esp+24h] [ebp-34h]
  LPVOID v28; // [esp+28h] [ebp-30h] BYREF
  int v29; // [esp+2Ch] [ebp-2Ch]
  int v30; // [esp+30h] [ebp-28h]
  LPVOID v31; // [esp+34h] [ebp-24h] BYREF
  int v32; // [esp+38h] [ebp-20h]
  int v33; // [esp+3Ch] [ebp-1Ch]
  char v34; // [esp+43h] [ebp-15h]
  GUID Buf1; // [esp+44h] [ebp-14h] BYREF

  v3 = a3;
  *a3 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, int *, GUID *))(*a2 + 56))(
         *(_DWORD *)(*a2 + 56),
         a2,
         PKEY_Setting_HostID,
         &Buf1);
  if ( v5 == -2147023728 )
  {
    Buf1 = PCSetting::HostID::PCSettings;
    v3 = a3;
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v6 = *a2;
    v29 = -1;
    v30 = -1;
    v5 = (*(int (__thiscall **)(_DWORD, int *, int *, LPVOID *))(v6 + 68))(
           *(_DWORD *)(v6 + 68),
           a2,
           PKEY_Setting_PageID,
           &v28);
    if ( v5 < 0 )
    {
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v28);
      return v5;
    }
    LODWORD(v20) = 16;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    if ( !memcmp(&Buf1, &PCSetting::HostID::ClassicCPL, v20)
      || (LODWORD(v21) = 16, v7 = memcmp(&Buf1, &PCSetting::HostID::ClassicCPLName, v21), v34 = 0, !v7) )
    {
      v34 = 1;
    }
    v25 = 0;
    v26 = 0;
    v27 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    v8 = *a2;
    v26 = -1;
    v27 = -1;
    v9 = (*(int (__thiscall **)(_DWORD, int *, int *, LPVOID *))(v8 + 68))(
           *(_DWORD *)(v8 + 68),
           a2,
           PKEY_Setting_SettingID,
           &v25);
    v5 = v9;
    if ( v34 )
    {
      if ( v9 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(v28, HIDWORD(v21));
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (int)&v31,
                PCSettingsFormatString);
LABEL_20:
        v5 = v11;
LABEL_21:
        if ( v5 >= 0 )
        {
          v18 = v31;
          v31 = 0;
          v33 = 0;
          v32 = 0;
          *v3 = v18;
        }
        goto LABEL_23;
      }
LABEL_18:
      if ( v9 < 0 )
      {
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v31);
        goto LABEL_24;
      }
      v17 = GetPCSettingsFormatString(v28, v25);
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v31,
              v17);
      goto LABEL_20;
    }
    if ( v9 != -2147023728 )
      goto LABEL_18;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
    v12 = *a2;
    v23 = -1;
    v24 = -1;
    v13 = (*(int (__thiscall **)(_DWORD, int *, const struct _tagpropertykey *, LPVOID *))(v12 + 68))(
            *(_DWORD *)(v12 + 68),
            a2,
            &PKEY_Setting_GroupID,
            &v22);
    v5 = v13;
    if ( v13 == -2147023728 )
    {
      v14 = GetPCSettingsFormatString(v28, HIDWORD(v21));
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v31,
              v14);
    }
    else
    {
      if ( v13 < 0 )
      {
LABEL_17:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v22);
        goto LABEL_21;
      }
      v16 = GetPCSettingsFormatString(v28, v22);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (int)&v31,
              v16);
    }
    v5 = v15;
    goto LABEL_17;
  }
  return v5;
}
