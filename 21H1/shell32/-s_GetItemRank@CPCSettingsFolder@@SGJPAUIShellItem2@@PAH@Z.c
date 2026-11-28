/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SGJPAUIShellItem2@@PAH@Z @ 0x69AAAF9A
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AAAE20 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall CPCSettingsFolder::s_GetItemRank(unsigned int a1, unsigned int *a2)
{
  unsigned int v2; // edi
  int v3; // eax
  signed int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int8 v8; // bh
  int (__thiscall *v9)(_DWORD, unsigned int, int *, int *); // esi
  int v10; // eax
  int v11; // edx
  bool v12; // bl
  int (__thiscall *v13)(_DWORD, unsigned int, const struct _tagpropertykey *, int *); // esi
  int v14; // eax
  int v15; // edx
  unsigned int v16; // edi
  int v17; // eax
  int v18; // ebx
  unsigned int v20; // [esp+0h] [ebp-5Ch]
  unsigned int v21; // [esp+0h] [ebp-5Ch]
  unsigned int *v22; // [esp+4h] [ebp-58h]
  unsigned int *v23; // [esp+4h] [ebp-58h]
  unsigned int v25; // [esp+14h] [ebp-48h] BYREF
  unsigned int v26; // [esp+18h] [ebp-44h] BYREF
  unsigned int v27; // [esp+1Ch] [ebp-40h] BYREF
  GUID v28; // [esp+20h] [ebp-3Ch] BYREF
  int v29; // [esp+30h] [ebp-2Ch] BYREF
  int v30; // [esp+34h] [ebp-28h] BYREF
  int v31; // [esp+38h] [ebp-24h]
  int v32; // [esp+3Ch] [ebp-20h]
  int v33; // [esp+40h] [ebp-1Ch] BYREF
  int v34; // [esp+44h] [ebp-18h]
  int v35; // [esp+48h] [ebp-14h]
  int v36; // [esp+58h] [ebp-4h]

  v2 = a1;
  v27 = a1;
  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, unsigned int, int *, GUID *))(*(_DWORD *)a1 + 56))(
         *(_DWORD *)(*(_DWORD *)a1 + 56),
         a1,
         PKEY_Setting_HostID,
         &v28);
  v4 = v3;
  if ( v3 == -2147023728 )
  {
LABEL_6:
    v28 = PCSetting::HostID::PCSettings;
    v2 = v27;
    v4 = 0;
  }
  else
  {
    if ( v3 < 0 )
      return v4;
    v5 = 0;
    while ( *(&v28.Data1 + v5) == *(&GUID_NULL.Data1 + v5) )
    {
      if ( ++v5 == 4 )
        goto LABEL_6;
    }
  }
  if ( v4 >= 0 )
  {
    v6 = 0;
    while ( *(&v28.Data1 + v6) == *(&PCSetting::HostID::ClassicCPL.Data1 + v6) )
    {
      if ( ++v6 == 4 )
      {
LABEL_15:
        v8 = 1;
        goto LABEL_17;
      }
    }
    v7 = 0;
    while ( *(&v28.Data1 + v7) == *(&PCSetting::HostID::ClassicCPLName.Data1 + v7) )
    {
      if ( ++v7 == 4 )
        goto LABEL_15;
    }
    v8 = 0;
LABEL_17:
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v36 = 0;
    v9 = *(int (__thiscall **)(_DWORD, unsigned int, int *, int *))(*(_DWORD *)v2 + 68);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
    v31 = -1;
    v32 = -1;
    v10 = v9(v9, v2, PKEY_Setting_SettingID, &v30);
    v11 = v10;
    v12 = v10 == -2147023728
       || v10 >= 0
       && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v30);
    v4 = v11 != -2147023728 ? v11 : 0;
    if ( v4 >= 0 )
    {
      if ( !v8 && v12 )
      {
        v33 = 0;
        v34 = 0;
        v35 = 0;
        LOBYTE(v36) = 1;
        v13 = *(int (__thiscall **)(_DWORD, unsigned int, const struct _tagpropertykey *, int *))(*(_DWORD *)v2 + 68);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
        v34 = -1;
        v35 = -1;
        v14 = v13(v13, v2, &PKEY_Setting_GroupID, &v33);
        v15 = v14;
        v12 = v14 == -2147023728
           || v14 >= 0
           && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v33);
        v4 = v15 != -2147023728 ? v15 : 0;
        LOBYTE(v36) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v33);
        LOBYTE(v36) = 0;
      }
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, unsigned int, const PROPERTYKEY *, int *))(*(_DWORD *)v2 + 64))(
               *(_DWORD *)(*(_DWORD *)v2 + 64),
               v2,
               &PKEY_Search_Rank,
               &v29);
        if ( v4 >= 0 )
        {
          v16 = v29;
          if ( v29 >= 0 )
          {
            v17 = v12 + 1 + 2 * (v8 ^ 1);
            if ( (unsigned int)v29 < 0x384 )
              v18 = (unsigned int)v29 >= 0x320;
            else
              v18 = 2;
            v4 = ULongLongToULong(1000LL * (unsigned int)v17, &v26);
            if ( v4 >= 0 )
            {
              v4 = ULongLongToULong(5000LL * (unsigned int)v18, &v27);
              if ( v4 >= 0 )
              {
                v4 = SizeTAdd(v27, v26, (int *)&v25, v20, v22);
                if ( v4 >= 0 )
                {
                  v4 = SizeTAdd(v25, v16, (int *)&v26, v21, v23);
                  if ( v4 >= 0 )
                    *a2 = v26;
                }
              }
            }
          }
        }
      }
    }
    v36 = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v30);
  }
  return v4;
}
