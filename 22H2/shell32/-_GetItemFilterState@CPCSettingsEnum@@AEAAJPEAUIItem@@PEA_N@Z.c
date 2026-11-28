/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180293988
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802932F0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180114878 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801148E0 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1802935DC (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802943B0 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int ClassicConditionFromItem; // ebx
  __int64 (__fastcall *v7)(struct IItem *, void *, GUID *, struct IShellItem2 **); // rbx
  int v8; // eax
  GUID v9; // rax
  __int64 v10; // rcx
  GUID v11; // xmm0
  CPCSettingsEnum *v12; // rcx
  bool v13; // di
  bool v14; // al
  CPCSettingsEnum *v15; // rcx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rax
  bool v19; // zf
  char v20; // al
  unsigned int v21; // r15d
  __int64 *v22; // r14
  struct IShellItem2 *v23; // rbx
  HRESULT (__stdcall *GetString)(IShellItem2 *, const PROPERTYKEY *const, LPWSTR *); // rdi
  char v26[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem2 *v27; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v28[4]; // [rsp+40h] [rbp-29h] BYREF
  GUID v29; // [rsp+50h] [rbp-19h] BYREF
  struct _GUID v30; // [rsp+60h] [rbp-9h] BYREF
  __int64 v31; // [rsp+70h] [rbp+7h]

  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v27 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    ClassicConditionFromItem = v7(a2, &unk_180654BD0, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v27);
    if ( ClassicConditionFromItem >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v27->lpVtbl->GetCLSID)(
             v27,
             &PKEY_Setting_HostID,
             &v29);
      ClassicConditionFromItem = v8;
      if ( v8 == -2147023728 )
        goto LABEL_9;
      if ( v8 < 0 )
        goto LABEL_60;
      v9 = v29;
      v10 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)v29.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v10 )
      {
LABEL_9:
        v11 = PCSetting::HostID::PCSettings;
        v29 = PCSetting::HostID::PCSettings;
        ClassicConditionFromItem = 0;
        v9 = PCSetting::HostID::PCSettings;
      }
      else
      {
        v11 = v29;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_60;
      v12 = (CPCSettingsEnum *)(*(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
      if ( *(_QWORD *)&v9.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
        v12 = (CPCSettingsEnum *)(*(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
      if ( !v12 )
        goto LABEL_17;
      v12 = (CPCSettingsEnum *)(*(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
      if ( *(_QWORD *)&v9.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
        v12 = (CPCSettingsEnum *)(*(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
      v13 = 0;
      if ( !v12 )
LABEL_17:
        v13 = 1;
      if ( *((_DWORD *)this + 16) == 1 )
      {
        *a3 = v13;
      }
      else if ( v13 )
      {
        v30 = v11;
        v14 = !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v12, &v30, v27);
        *a3 = v14;
        if ( !v14 )
        {
          *(_QWORD *)&v30.Data1 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                       v15,
                                       v27,
                                       (struct ITaskCondition **)&v30);
          if ( ClassicConditionFromItem == -2147023728 )
            ClassicConditionFromItem = 0;
          if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v30.Data1 )
          {
            v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)&v30.Data1 + 24LL))(
                    *(_QWORD *)&v30.Data1,
                    0LL,
                    0LL,
                    v28);
            v17 = v28[0];
            if ( v16 < 0 )
              v17 = 0;
            *a3 = v17 == 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        }
        v9 = v29;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_60;
      if ( !v13 )
      {
        v26[0] = 1;
        if ( *((_QWORD *)this + 9) )
        {
          if ( *((_BYTE *)this + 68) )
            goto LABEL_38;
          v18 = *(_QWORD *)&v9.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
          if ( !v18 )
            v18 = *(_QWORD *)v9.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
          v19 = v18 == 0;
          v20 = 0;
          if ( !v19 )
LABEL_38:
            v20 = 1;
          v26[0] = v20;
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
          {
            Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
            {
              `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
              qword_1807067D8 = (__int64)&PKEY_Setting_GroupID;
              qword_1807067E0 = (__int64)&PKEY_Setting_SettingID;
              Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            }
          }
          v21 = 0;
          v22 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
          do
          {
            if ( !v26[0] || v21 >= 3 )
              break;
            *(_QWORD *)&v30.Data1 = 0LL;
            *(_QWORD *)v30.Data4 = 0LL;
            v31 = 0LL;
            v23 = v27;
            GetString = v27->lpVtbl->GetString;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            *(_QWORD *)v30.Data4 = -1LL;
            v31 = -1LL;
            ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))GetString)(
                                         v23,
                                         *v22,
                                         &v30);
            if ( ClassicConditionFromItem < 0 )
              goto LABEL_64;
            if ( *(_QWORD *)&v30.Data1 && **(_WORD **)&v30.Data1 )
            {
              ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9)
                                                                                           + 56LL))(
                                           *((_QWORD *)this + 9),
                                           *(_QWORD *)&v30.Data1,
                                           v26);
              if ( ClassicConditionFromItem == -2147319765 )
              {
                v26[0] = 1;
                ClassicConditionFromItem = 0;
              }
            }
            else
            {
LABEL_64:
              if ( ClassicConditionFromItem == -2147023728 )
                ClassicConditionFromItem = (unsigned int)operator==(*v22, (__int64)&PKEY_Setting_PageID) != 0
                                         ? 0x80070490
                                         : 0;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            ++v21;
            ++v22;
          }
          while ( ClassicConditionFromItem >= 0 );
        }
        if ( ClassicConditionFromItem < 0 )
          goto LABEL_60;
        *a3 = v26[0] == 0;
      }
      if ( !*a3 && *((_DWORD *)this + 16) == 2 )
      {
        ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _DWORD *))v27->lpVtbl->GetInt32)(
                                     v27,
                                     &PKEY_Search_Rank,
                                     v28);
        if ( ClassicConditionFromItem >= 0 && v28[0] > 0 )
          *a3 = v28[0] < 0x384u;
      }
    }
LABEL_60:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  }
  return (unsigned int)ClassicConditionFromItem;
}
