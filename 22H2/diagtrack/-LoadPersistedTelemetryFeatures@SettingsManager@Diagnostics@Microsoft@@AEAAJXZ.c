/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018DFA0
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x180189114 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C2C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C958 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180188724 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_180188724.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019650C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(__int64 **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  DWORD v7; // edi
  WCHAR *v8; // r8
  unsigned __int32 v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // r9d
  LPWSTR *v13; // rax
  DWORD cbMaxValueNameLen; // [rsp+70h] [rbp-D8h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+80h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-C4h] BYREF
  BYTE Data[8]; // [rsp+88h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-A8h]
  __int64 v22; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-88h] BYREF
  __m128i v24; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v25; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+F0h] [rbp-58h] BYREF
  LPWSTR lpValueName[3]; // [rsp+100h] [rbp-48h] BYREF
  unsigned __int64 v28; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  hKey = 0LL;
  v20 = *(__m128i *)&off_1802E5680;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v20, &hKey, 0LL, 0xF003Fu, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    cbMaxValueNameLen = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDF4,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             (const char *)v5);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v6;
    }
    else
    {
      ++cbMaxValueNameLen;
      v7 = 0;
      while ( 1 )
      {
        std::wstring::wstring((__int64)lpValueName, cbMaxValueNameLen, 0);
        cchValueName = cbMaxValueNameLen;
        Type = 11;
        *(_QWORD *)Data = 0LL;
        cbData = 8;
        v8 = (WCHAR *)lpValueName;
        if ( v28 >= 8 )
          v8 = lpValueName[0];
        v9 = RegEnumValueW(hKey, v7, v8, &cchValueName, 0LL, &Type, Data, &cbData);
        if ( v9 )
          break;
        if ( Type == 11 && cbData == 8 )
        {
          std::wstring::resize((char *)lpValueName, cchValueName);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v26,
            (struct _Mtx_internal_imp_t *)(this + 29));
          v11 = *(_QWORD *)Data;
          std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
            this + 7,
            (__int64)&v22,
            (char *)lpValueName,
            v12);
          *(_QWORD *)(v22 + 64) = v11;
          v21 = 0uLL;
          v13 = lpValueName;
          if ( v28 >= 8 )
            v13 = (LPWSTR *)lpValueName[0];
          v20.m128i_i64[0] = (__int64)v13;
          v20.m128i_i64[1] = (__int64)lpValueName[2];
          v23 = v21;
          v24 = v20;
          v25 = *(_OWORD *)&off_1802DD418;
          Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
            (_DWORD)this,
            (unsigned int)&v25,
            (unsigned int)&v24,
            1,
            2,
            2,
            0,
            0,
            1,
            (__int64)&v23);
          ++v7;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
        }
        std::wstring::_Tidy_deallocate((char **)lpValueName);
      }
      std::wstring::_Tidy_deallocate((char **)lpValueName);
      if ( v9 == 259 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      else
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xE2C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v9);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v3;
  }
}
