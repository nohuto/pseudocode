/*
 * XREFs of ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ @ 0x1800DD840
 * Callers:
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1800DD260 (-MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180026480 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180027EE4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180063BE0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C71A8 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??$_Insert@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800D72D4 (--$_Insert@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Hash@V-$_Us.c)
 *     ??$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursSettings@Notifications@Data@Windows@@@1@W4cloud_store_load_options@1@PEBD@Z @ 0x1800D96E8 (--$load@UQuietHoursSettings@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_d.c)
 *     ??$load_internal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D99B8 (--$load_internal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 *     ??$save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DA670 (--$save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_save.c)
 *     ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBCA4 (--1-$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x1800DEE2C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Freenode@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@@Z @ 0x1800DF198 (-_Freenode@-$_List_buy@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800DF21C (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801802AC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18020DC18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1802732D0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1803BB4C0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS(
        CloudDataStoreMigratorEvents *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  unsigned __int32 v6; // eax
  DWORD v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 *v10; // rdx
  __int64 v11; // rbx
  const char *v12; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-3B8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-3B8h]
  LPWSTR lpClass; // [rsp+28h] [rbp-3B0h]
  HKEY hKey; // [rsp+40h] [rbp-398h] BYREF
  DWORD cchName[2]; // [rsp+48h] [rbp-390h] BYREF
  DWORD v18; // [rsp+50h] [rbp-388h]
  __int64 *v19; // [rsp+60h] [rbp-378h] BYREF
  __int64 v20; // [rsp+68h] [rbp-370h]
  __int128 v21; // [rsp+70h] [rbp-368h]
  __int64 v22; // [rsp+80h] [rbp-358h]
  float v23; // [rsp+98h] [rbp-340h]
  __int64 v24; // [rsp+A0h] [rbp-338h]
  __int64 v25; // [rsp+A8h] [rbp-330h]
  int v26[10]; // [rsp+B0h] [rbp-328h] BYREF
  _QWORD Src[5]; // [rsp+D8h] [rbp-300h] BYREF
  int v28; // [rsp+100h] [rbp-2D8h] BYREF
  _BYTE v29[36]; // [rsp+108h] [rbp-2D0h] BYREF
  int v30; // [rsp+12Ch] [rbp-2ACh]
  void *v31[4]; // [rsp+150h] [rbp-288h] BYREF
  _BYTE v32[8]; // [rsp+170h] [rbp-268h] BYREF
  _BYTE v33[36]; // [rsp+178h] [rbp-260h] BYREF
  int v34; // [rsp+19Ch] [rbp-23Ch]
  WCHAR Name[256]; // [rsp+1C0h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    wil::cloud_store::cloud_store((char **)v26, a2, a3, a4, (__int64)phkResult, (__int64)lpClass, 30000);
    std::string::string(Src, &byte_1804A13E7);
    wil::cloud_store::load_internal<Windows::Data::DoNotDisturb::QuietHoursSettings>(
      (__int64)v26,
      (__int64)&v28,
      7,
      v4,
      Src);
    std::string::~string((__int64)Src);
    *(_QWORD *)cchName = &v19;
    v19 = 0LL;
    v20 = 0LL;
    v19 = (__int64 *)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(v5);
    v21 = 0LL;
    v22 = 0LL;
    v23 = FLOAT_1_0;
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
      &v19,
      8LL);
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
           0,
           0x20019u,
           &hKey);
    if ( v6 )
    {
      v8 = 107LL;
    }
    else
    {
      v7 = 0;
      v18 = 0;
      memset_0(Name, 0, sizeof(Name));
      for ( cchName[0] = 256; ; cchName[0] = 256 )
      {
        v6 = RegEnumKeyExW(hKey, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v6 )
          break;
        std::wstring::wstring(v31, Name);
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert<std::wstring,std::_Nil>(
          &v19,
          (__int64)Src,
          (__int64)v31);
        std::wstring::_Tidy(v31, 1, 0LL);
        v18 = ++v7;
      }
      if ( v6 == 259 )
        goto LABEL_10;
      v8 = 100LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      (const char *)v6,
      phkResulta);
LABEL_10:
    if ( !(_BYTE)v28 )
    {
      wil::cloud_store::load<Windows::Data::Notifications::QuietHoursSettings>((int)v26, (__int64)v32, 5);
      if ( v32[0] )
      {
        std::wstring::operator=(v29, v33);
        v29[32] = v33[32];
        v30 = v34;
        LOBYTE(v28) = v32[0];
      }
      else
      {
        memset_0(Name, 0, sizeof(Name));
        if ( (int)SHRegGetStringEx(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
                    L"DefaultProfile",
                    2,
                    (unsigned __int16 *)Name,
                    0x100u) >= 0 )
          std::wstring::assign(v29, Name);
        LOBYTE(v28) = 1;
      }
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)v32);
    }
    wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)v26, Src, (__int64)&v28);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&hKey);
    if ( (_QWORD)v21 )
    {
      v9 = v21;
      v24 = v21;
      while ( v9 != *((_QWORD *)&v21 + 1) )
      {
        v9 += 8LL;
        v24 = v9;
      }
      operator delete((void *)v21);
      v21 = 0uLL;
      v22 = 0LL;
    }
    v10 = (__int64 *)*v19;
    *v19 = (__int64)v19;
    v19[1] = (__int64)v19;
    v20 = 0LL;
    while ( v10 != v19 )
    {
      v11 = *v10;
      std::_List_buy<std::wstring>::_Freenode();
      v10 = (__int64 *)v11;
    }
    operator delete(v19);
    wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)&v28);
    wil::cloud_store::~cloud_store((wil::cloud_store *)v26);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x85,
      (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      v12);
  }
}
