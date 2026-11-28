/*
 * XREFs of ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DD388
 * Callers:
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1800DD260 (-MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800654D8 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180065BB8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180066F50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1800C71A8 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1800D6ECC (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$alloca.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@U?$integral_constant@_N$0A@@1@@Z @ 0x1800D6F4C (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_trai.c)
 *     ??$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800D964C (--$load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_da.c)
 *     ??$load_internal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D9818 (--$load_internal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_.c)
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z @ 0x1800D9CF8 (--$make_cloud_store_data_reference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@YA-AU-$It.c)
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z @ 0x1800D9DF4 (--$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA-AU-$I.c)
 *     ??$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800DA570 (--$save@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_save_.c)
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800DBC7C (--1-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??A?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z @ 0x1800DC340 (--A-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@@QEAAAEA_N$$QEA_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800DF93C (-clear@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUH.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800DF978 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180177B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1802732D0 (--1cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(
        CloudDataStoreMigratorEvents *this,
        OLECHAR *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const WCHAR *v12; // rbx
  bool v13; // di
  bool v14; // di
  bool v15; // di
  bool v16; // di
  bool v17; // bl
  const char *v18; // r9
  void *Src; // [rsp+20h] [rbp-278h]
  __int64 v20; // [rsp+28h] [rbp-270h]
  char v21; // [rsp+40h] [rbp-258h]
  __int64 v22[2]; // [rsp+48h] [rbp-250h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-240h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-23Ch] BYREF
  unsigned int v25; // [rsp+60h] [rbp-238h] BYREF
  unsigned int v26; // [rsp+64h] [rbp-234h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-230h] BYREF
  int v28; // [rsp+70h] [rbp-228h] BYREF
  __int64 v29[2]; // [rsp+78h] [rbp-220h] BYREF
  __int64 v30[2]; // [rsp+88h] [rbp-210h] BYREF
  __int64 v31[2]; // [rsp+98h] [rbp-200h] BYREF
  __int64 v32[8]; // [rsp+A8h] [rbp-1F0h] BYREF
  int v33[10]; // [rsp+E8h] [rbp-1B0h] BYREF
  _BYTE v34[8]; // [rsp+110h] [rbp-188h] BYREF
  __int64 v35; // [rsp+118h] [rbp-180h] BYREF
  __int64 v36; // [rsp+128h] [rbp-170h] BYREF
  __int64 v37; // [rsp+138h] [rbp-160h] BYREF
  _QWORD v38[7]; // [rsp+148h] [rbp-150h] BYREF
  _QWORD v39[4]; // [rsp+180h] [rbp-118h] BYREF
  int v40[8]; // [rsp+1A0h] [rbp-F8h] BYREF
  void *v41; // [rsp+1C0h] [rbp-D8h] BYREF
  void *v42[4]; // [rsp+1E0h] [rbp-B8h] BYREF
  void *v43[4]; // [rsp+200h] [rbp-98h] BYREF
  void *v44[4]; // [rsp+220h] [rbp-78h] BYREF
  void *v45[4]; // [rsp+240h] [rbp-58h] BYREF
  void *v46; // [rsp+260h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v32[7] = -2LL;
  try
  {
    wil::cloud_store::cloud_store((char **)v33, (__int64)a2, a3, a4, (__int64)Src, v20, 30000);
    wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursProfile>(v40, a2);
    std::string::string(v39, &byte_1804A13E7);
    wil::cloud_store::load_internal<Windows::Data::DoNotDisturb::QuietHoursProfile>(
      (__int64)v33,
      (__int64)&v28,
      7,
      (__int64)v40,
      v39);
    std::string::~string((__int64)v39);
    if ( !(_BYTE)v28 )
    {
      wil::make_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(v45, a2);
      wil::cloud_store::load<Windows::Data::Notifications::QuietHoursProfile>((int)v33, (__int64)v34, (int)v45, 5);
      if ( v34[0] )
      {
        std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::clear(v29);
        std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Copy<std::integral_constant<bool,0>>(
          v29,
          &v35,
          v21,
          v5);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v31);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v31,
          &v37,
          v21,
          v6);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v30);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v30,
          &v36,
          v21,
          v7);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear(v32);
        std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Copy<std::integral_constant<bool,0>>(
          v32,
          v38,
          v21,
          v8);
        LOBYTE(v28) = v34[0];
      }
      else
      {
        v9 = std::wstring::wstring(
               v44,
               (void *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles");
        v10 = std::operator+<unsigned short>(v43, v9, L"\\");
        v11 = std::operator+<unsigned short>(v42, v10, a2);
        v12 = (const WCHAR *)v11;
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v12 = *(const WCHAR **)v11;
        std::wstring::_Tidy(v42, 1, 0LL);
        std::wstring::_Tidy(v43, 1, 0LL);
        std::wstring::_Tidy(v44, 1, 0LL);
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"AllowAllCalls", &v23) >= 0 )
        {
          v13 = v23 != 0;
          v22[0] = 0LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v29, v22) = v13;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"AllowAllTexts", &v24) >= 0 )
        {
          v14 = v24 != 0;
          v22[0] = 1LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v29, v22) = v14;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"AllowAllReminders", &v25) >= 0 )
        {
          v15 = v25 != 0;
          v22[0] = 2LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v29, v22) = v15;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"AllowAllPeople", &v26) >= 0 )
        {
          v16 = v26 != 0;
          v22[0] = 3LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v29, v22) = v16;
        }
        if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, v12, (const WCHAR *)L"AllowRepeatCalls", &v27) >= 0 )
        {
          v17 = v27 != 0;
          v22[0] = 4LL;
          *(_BYTE *)std::map<unsigned __int64,bool>::operator[](v29, v22) = v17;
        }
        LOBYTE(v28) = 1;
      }
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)v34);
      std::wstring::_Tidy(&v46, 1, 0LL);
      std::wstring::_Tidy(v45, 1, 0LL);
    }
    wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietHoursProfile>(
      (__int64)v33,
      v22,
      (__int64)&v28,
      (__int64)v40);
    wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)&v28);
    std::wstring::_Tidy(&v41, 1, 0LL);
    std::wstring::_Tidy((void **)v40, 1, 0LL);
    wil::cloud_store::~cloud_store((wil::cloud_store *)v33);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x113,
      (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      v18);
  }
}
