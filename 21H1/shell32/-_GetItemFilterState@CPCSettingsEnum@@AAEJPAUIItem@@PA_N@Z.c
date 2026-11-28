/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AAEJPAUIItem@@PA_N@Z @ 0x69AA9C60
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z @ 0x69AA977F (-_EnsureIndexBase@CPCSettingsEnum@@AAEJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x6997C6BC (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x6997C708 (__Init_thread_header.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AAEJPAUIShellItem2@@PAPAUITaskCondition@@@Z @ 0x69AA999D (-_GetClassicConditionFromItem@CPCSettingsEnum@@AAEJPAUIShellItem2@@PAPAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z @ 0x69AAA544 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AAE_NU_GUID@@PAUIShellItem2@@@Z.c)
 */

int __thiscall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int v3; // esi
  int (__thiscall *v4)(_DWORD, struct IItem *, int *, GUID *, struct _GUID *); // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned __int8 v8; // al
  CPCSettingsEnum *v9; // ecx
  bool *v10; // edi
  char v11; // al
  CPCSettingsEnum *v12; // ecx
  int ClassicConditionFromItem; // eax
  int v14; // eax
  bool v15; // zf
  int v16; // ecx
  unsigned __int8 v17; // al
  unsigned int v18; // eax
  unsigned int Data1; // esi
  int (__thiscall *v20)(_DWORD, unsigned int, _DWORD, void **); // edi
  struct _GUID v22; // [esp-14h] [ebp-6Ch]
  struct IShellItem2 v24; // [esp+18h] [ebp-40h] BYREF
  __int64 v25; // [esp+1Ch] [ebp-3Ch]
  struct IShellItem2 *v26; // [esp+24h] [ebp-34h]
  int v27; // [esp+28h] [ebp-30h] BYREF
  void *v28; // [esp+2Ch] [ebp-2Ch] BYREF
  int v29; // [esp+30h] [ebp-28h]
  int v30; // [esp+34h] [ebp-24h]
  struct ITaskCondition *v31; // [esp+38h] [ebp-20h] BYREF
  struct _GUID v32; // [esp+3Ch] [ebp-1Ch] BYREF
  int v33; // [esp+54h] [ebp-4h]

  *a3 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, _DWORD))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         0,
         0);
  if ( v3 >= 0 )
  {
    v32.Data1 = 0;
    v33 = 0;
    v4 = *(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, struct _GUID *))(*(_DWORD *)a2 + 36);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
    v3 = v4(v4, a2, dword_6987FD3C, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v32);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, unsigned int, int *, struct IShellItem2 *))(*(_DWORD *)v32.Data1 + 56))(
             *(_DWORD *)(*(_DWORD *)v32.Data1 + 56),
             v32.Data1,
             PKEY_Setting_HostID,
             &v24);
      *(_DWORD *)&v32.Data2 = v3;
      if ( v3 == -2147023728 )
      {
LABEL_8:
        v24.lpVtbl = (struct IShellItem2Vtbl *)PCSetting::HostID::PCSettings.Data1;
        v25 = *(_QWORD *)&PCSetting::HostID::PCSettings.Data2;
        v26 = *(struct IShellItem2 **)&PCSetting::HostID::PCSettings.Data4[4];
        v3 = 0;
        *(_DWORD *)&v32.Data2 = 0;
      }
      else
      {
        if ( v3 < 0 )
          goto LABEL_60;
        v5 = 0;
        while ( *((_DWORD *)&v24.lpVtbl + v5) == *(&GUID_NULL.Data1 + v5) )
        {
          if ( ++v5 == 4 )
            goto LABEL_8;
        }
      }
      v6 = 0;
      while ( *((_DWORD *)&v24.lpVtbl + v6) == *(&PCSetting::HostID::ClassicCPL.Data1 + v6) )
      {
        if ( ++v6 == 4 )
        {
LABEL_16:
          v8 = 1;
          goto LABEL_18;
        }
      }
      v7 = 0;
      while ( *((_DWORD *)&v24.lpVtbl + v7) == *(&PCSetting::HostID::ClassicCPLName.Data1 + v7) )
      {
        if ( ++v7 == 4 )
          goto LABEL_16;
      }
      v8 = 0;
LABEL_18:
      v9 = this;
      v32.Data4[3] = v8;
      if ( *((_DWORD *)this + 10) == 1 )
      {
        v10 = a3;
        *a3 = v8;
      }
      else if ( v8 )
      {
        *(_QWORD *)&v22.Data1 = __PAIR64__((unsigned int)v24.lpVtbl, v32.Data1);
        *(_QWORD *)v22.Data4 = v25;
        v10 = a3;
        v11 = -CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(this, v22, v26);
        *a3 = v11 + 1;
        if ( v11 == -1 )
        {
          v31 = 0;
          LOBYTE(v33) = 1;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
          ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                       v12,
                                       (struct IShellItem2 *)v32.Data1,
                                       &v31);
          v3 = ClassicConditionFromItem != -2147023728 ? ClassicConditionFromItem : 0;
          *(_DWORD *)&v32.Data2 = v3;
          if ( v3 >= 0 && v31 )
          {
            if ( (*(int (__thiscall **)(_DWORD, struct ITaskCondition *, _DWORD, _DWORD, int *))(*(_DWORD *)v31 + 12))(
                   *(_DWORD *)(*(_DWORD *)v31 + 12),
                   v31,
                   0,
                   0,
                   &v27) >= 0 )
              v14 = v27;
            else
              v14 = 0;
            v3 = *(_DWORD *)&v32.Data2;
            *a3 = v14 == 0;
          }
          LOBYTE(v33) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
        }
        else
        {
          v3 = *(_DWORD *)&v32.Data2;
        }
        v8 = v32.Data4[3];
        v9 = this;
      }
      else
      {
        v10 = a3;
      }
      if ( v3 < 0 )
        goto LABEL_60;
      if ( !v8 )
      {
        v15 = *((_DWORD *)v9 + 12) == 0;
        v32.Data4[3] = 1;
        if ( !v15 )
        {
          if ( !*((_BYTE *)v9 + 44) )
          {
            v16 = 0;
            while ( *((_DWORD *)&v24.lpVtbl + v16) == *(&PCSetting::HostID::PCSettings.Data1 + v16) )
            {
              if ( ++v16 == 4 )
              {
                v17 = 0;
                goto LABEL_41;
              }
            }
          }
          v17 = 1;
LABEL_41:
          v32.Data4[3] = v17;
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AAEJPAUIItem__PA_N_Z_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
          {
            _Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AAEJPAUIItem__PA_N_Z_4HA);
            if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AAEJPAUIItem__PA_N_Z_4HA == -1 )
            {
              `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (int)PKEY_Setting_PageID;
              dword_69D47F20 = (int)&PKEY_Setting_GroupID;
              dword_69D47F24 = (int)PKEY_Setting_SettingID;
              _Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AAEJPAUIItem__PA_N_Z_4HA);
            }
          }
          v18 = 0;
          *(_DWORD *)&v32.Data2 = 0;
          do
          {
            if ( !v32.Data4[3] || v18 >= 0xC )
              break;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            LOBYTE(v33) = 2;
            Data1 = v32.Data1;
            v20 = *(int (__thiscall **)(_DWORD, unsigned int, _DWORD, void **))(*(_DWORD *)v32.Data1 + 68);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
            v29 = -1;
            v30 = -1;
            v3 = v20(
                   v20,
                   Data1,
                   *(int *)((char *)&`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys + *(_DWORD *)&v32.Data2),
                   &v28);
            if ( v3 < 0
              || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v28) )
            {
              if ( v3 == -2147023728 )
                v3 = operator==(
                       *(int *)((char *)&`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys
                              + *(_DWORD *)&v32.Data2),
                       PKEY_Setting_PageID) != 0
                   ? 0x80070490
                   : 0;
            }
            else
            {
              v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int8 *))(**((_DWORD **)this + 12) + 28))(
                     *((_DWORD *)this + 12),
                     v28,
                     &v32.Data4[3]);
              if ( v3 == -2147319765 )
              {
                v32.Data4[3] = 1;
                v3 = 0;
              }
            }
            LOBYTE(v33) = 3;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
            LOBYTE(v33) = 0;
            v18 = *(_DWORD *)&v32.Data2 + 4;
            *(_DWORD *)&v32.Data2 += 4;
          }
          while ( v3 >= 0 );
          v9 = this;
        }
        if ( v3 < 0 )
          goto LABEL_60;
        v10 = a3;
        *a3 = v32.Data4[3] == 0;
      }
      if ( !*v10 && *((_DWORD *)v9 + 10) == 2 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, unsigned int, const PROPERTYKEY *, unsigned __int16 *))(*(_DWORD *)v32.Data1
                                                                                                  + 64))(
               *(_DWORD *)(*(_DWORD *)v32.Data1 + 64),
               v32.Data1,
               &PKEY_Search_Rank,
               &v32.Data2);
        if ( v3 >= 0 && *(int *)&v32.Data2 > 0 )
          *v10 = *(_DWORD *)&v32.Data2 < 0x384u;
      }
    }
LABEL_60:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v32);
  }
  return v3;
}
