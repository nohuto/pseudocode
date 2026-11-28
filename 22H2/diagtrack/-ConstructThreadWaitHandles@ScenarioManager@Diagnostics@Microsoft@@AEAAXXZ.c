/*
 * XREFs of ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ECEE4
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801EAFAC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18002F310 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A3238 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800ED220 (-RegisterForTelemetryOptInRegKeyListeners@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800ED5EC (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindCloseChangeNotificati.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800ED660 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::ConstructThreadWaitHandles(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rsi
  __int64 v3; // rax
  __int64 *v4; // rdx
  __int64 *v5; // rbx
  const WCHAR *v6; // rcx
  HANDLE v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdx
  Microsoft::Diagnostics::ScenarioManager *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __m128i v23; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+30h] [rbp-30h] BYREF

  v2 = (char *)this + 832;
  v3 = *((_QWORD *)this + 2);
  v23.m128i_i64[0] = v3;
  v4 = (__int64 *)*((_QWORD *)this + 105);
  if ( *((__int64 **)this + 106) == v4 )
  {
    std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v4, &v23);
  }
  else
  {
    *v4 = v3;
    *((_QWORD *)this + 105) += 8LL;
  }
  *((_DWORD *)this + 260) = 0;
  std::wstring::wstring(lpPathName, (__m128i *)&off_1802DC1C0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpPathName, 1);
  v5 = (__int64 *)((char *)this + 128);
  v6 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v6 = lpPathName[0];
  v7 = FindFirstChangeNotificationW(v6, 0, 0x11u);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
    (char *)this + 128,
    v7);
  v8 = *v5;
  v9 = (__int64 *)*((_QWORD *)this + 105);
  if ( (unsigned __int64)(*v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((__int64 **)this + 106) != v9 )
    {
      *v9 = 0LL;
      goto LABEL_11;
    }
LABEL_12:
    std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v9, &v23);
    goto LABEL_13;
  }
  v23.m128i_i64[0] = *v5;
  if ( *((__int64 **)this + 106) == v9 )
    goto LABEL_12;
  *v9 = v8;
LABEL_11:
  *((_QWORD *)this + 105) += 8LL;
LABEL_13:
  *((_DWORD *)this + 261) = 1;
  if ( !*((_BYTE *)this + 610) )
  {
    v23 = *(__m128i *)&off_1802E6A90;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v23.m128i_i8) )
    {
      Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(v10, 1);
      v23 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
      Microsoft::Diagnostics::SystemStateManager::SetTimer(
        *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_180392D90 + 1),
        &v23,
        1);
    }
  }
  v11 = *((_QWORD *)this + 5);
  v12 = (_QWORD *)*((_QWORD *)this + 105);
  if ( v11 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 5);
    if ( *((_QWORD **)this + 106) != v12 )
    {
      *v12 = v11;
LABEL_21:
      *((_QWORD *)this + 105) += 8LL;
      goto LABEL_23;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_QWORD **)this + 106) != v12 )
    {
      *v12 = 0LL;
      goto LABEL_21;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v12, &v23);
LABEL_23:
  *((_DWORD *)this + 262) = 2;
  v13 = *((_QWORD *)this + 9);
  v23.m128i_i64[0] = v13;
  v14 = (__int64 *)*((_QWORD *)v2 + 1);
  if ( *((__int64 **)v2 + 2) == v14 )
  {
    std::vector<void *>::_Emplace_reallocate<void * const &>(v2, v14, &v23);
  }
  else
  {
    *v14 = v13;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 263) = 3;
  v15 = *((_QWORD *)this + 10);
  v23.m128i_i64[0] = v15;
  v16 = (__int64 *)*((_QWORD *)v2 + 1);
  if ( *((__int64 **)v2 + 2) == v16 )
  {
    std::vector<void *>::_Emplace_reallocate<void * const &>(v2, v16, &v23);
  }
  else
  {
    *v16 = v15;
    *((_QWORD *)v2 + 1) += 8LL;
  }
  *((_DWORD *)this + 264) = 4;
  Microsoft::Diagnostics::ScenarioManager::RegisterForTelemetryOptInRegKeyListeners(this);
  v17 = *((_QWORD *)this + 6);
  v18 = (_QWORD *)*((_QWORD *)this + 105);
  if ( v17 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 6);
    if ( *((_QWORD **)this + 106) != v18 )
    {
      *v18 = v17;
LABEL_34:
      *((_QWORD *)this + 105) += 8LL;
      goto LABEL_36;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_QWORD **)this + 106) != v18 )
    {
      *v18 = 0LL;
      goto LABEL_34;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v18, &v23);
LABEL_36:
  *((_DWORD *)this + 265) = 5;
  v19 = *((_QWORD *)this + 11);
  v20 = (_QWORD *)*((_QWORD *)this + 105);
  if ( v19 )
  {
    v23.m128i_i64[0] = *((_QWORD *)this + 11);
    if ( *((_QWORD **)this + 106) != v20 )
    {
      *v20 = v19;
LABEL_41:
      *((_QWORD *)this + 105) += 8LL;
      goto LABEL_43;
    }
  }
  else
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_QWORD **)this + 106) != v20 )
    {
      *v20 = 0LL;
      goto LABEL_41;
    }
  }
  std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v20, &v23);
LABEL_43:
  *((_DWORD *)this + 266) = 6;
  v21 = *((_QWORD *)this + 12);
  v22 = (_QWORD *)*((_QWORD *)this + 105);
  if ( !v21 )
  {
    v23.m128i_i64[0] = 0LL;
    if ( *((_QWORD **)this + 106) != v22 )
    {
      *v22 = 0LL;
      goto LABEL_48;
    }
LABEL_49:
    std::vector<void *>::_Emplace_reallocate<void * const &>((char *)this + 832, v22, &v23);
    goto LABEL_50;
  }
  v23.m128i_i64[0] = *((_QWORD *)this + 12);
  if ( *((_QWORD **)this + 106) == v22 )
    goto LABEL_49;
  *v22 = v21;
LABEL_48:
  *((_QWORD *)this + 105) += 8LL;
LABEL_50:
  *((_DWORD *)this + 267) = 7;
  std::wstring::_Tidy_deallocate((char **)lpPathName);
}
