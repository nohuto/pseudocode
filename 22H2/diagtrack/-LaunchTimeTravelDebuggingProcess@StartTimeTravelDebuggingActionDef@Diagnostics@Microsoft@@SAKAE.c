/*
 * XREFs of ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180283014
 * Callers:
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180282440 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180284050 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071C1C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18009C2C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C958 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800EEFF0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::LaunchTimeTravelDebuggingProcess(
        __int64 a1,
        __m128i *a2)
{
  WCHAR *v4; // rcx
  UINT SystemDirectoryW; // eax
  unsigned __int64 v6; // rdx
  LPWSTR *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int128 *v12; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  LPWSTR *v19; // rax
  WCHAR *v20; // rdx
  const char *v21; // r9
  HANDLE hProcess; // rbx
  const char *v23; // r9
  unsigned __int64 *v24; // rax
  __int64 v25; // r8
  unsigned __int64 *v26; // rax
  DWORD v27; // ebx
  DWORD ExitCode[4]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 hThread; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+100h] [rbp+0h] BYREF
  UINT uSize[4]; // [rsp+110h] [rbp+10h]
  LPWSTR lpCommandLine[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v37; // [rsp+130h] [rbp+30h]
  __int128 v38; // [rsp+140h] [rbp+40h] BYREF
  __int128 v39; // [rsp+150h] [rbp+50h]
  __int128 Src; // [rsp+160h] [rbp+60h] BYREF
  __m128i si128; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  std::wstring::wstring((__int64)lpBuffer, 0x104uLL, 0);
  v4 = (WCHAR *)lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v4 = lpBuffer[0];
  SystemDirectoryW = GetSystemDirectoryW(v4, uSize[0]);
  if ( !SystemDirectoryW )
    goto LABEL_22;
  v6 = SystemDirectoryW;
  if ( (unsigned __int64)SystemDirectoryW >= *(_QWORD *)uSize )
    goto LABEL_22;
  v7 = lpBuffer;
  if ( *(_QWORD *)&uSize[2] >= 8uLL )
    v7 = (LPWSTR *)lpBuffer[0];
  if ( !*(_WORD *)v7 )
  {
LABEL_22:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      (const char *)0xA1);
    JUMPOUT(0x18028335CLL);
  }
  std::wstring::resize((char *)lpBuffer, v6);
  v38 = *(_OWORD *)lpBuffer;
  v39 = *(_OWORD *)uSize;
  *(_QWORD *)uSize = 0LL;
  *(_QWORD *)&uSize[2] = 7LL;
  LOWORD(lpBuffer[0]) = 0;
  v30.m128i_i64[0] = (__int64)L"TTTracer.exe";
  v30.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(&v38, &v30, v8, v9);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v38, 1);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v12 = &v38;
  if ( *((_QWORD *)&v39 + 1) >= 8uLL )
    v12 = (__int128 *)v38;
  v30.m128i_i64[0] = (__int64)v12;
  v30.m128i_i64[1] = v39;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v30, v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" ");
  v30 = *a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v30, v15, v16);
  *(_OWORD *)lpCommandLine = Src;
  v37 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 262148LL) )
  {
    v19 = lpCommandLine;
    if ( v37.m128i_i64[1] >= 8uLL )
      v19 = (LPWSTR *)lpCommandLine[0];
    hThread = (__int64)v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_1803423CC,
      v17,
      v18,
      (const wchar_t **)&hThread);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v20 = (WCHAR *)lpCommandLine;
  if ( v37.m128i_i64[1] >= 8uLL )
    v20 = lpCommandLine[0];
  if ( !CreateProcessW(0LL, v20, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v21);
    __debugbreak();
  }
  hProcess = ProcessInformation.hProcess;
  v30.m128i_i64[0] = (__int64)ProcessInformation.hProcess;
  hThread = (__int64)ProcessInformation.hThread;
  Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, 0xFFFFFFFF);
  ExitCode[0] = 0;
  if ( !GetExitCodeProcess(hProcess, ExitCode) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
      v23);
    __debugbreak();
  }
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a1 + 152),
          L"Process attach exit Code: ");
  v26 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v24, ExitCode[0], v25);
  Microsoft::Diagnostics::WideStringStream::operator<<(v26, L"\r\n");
  v27 = ExitCode[0];
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&hThread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v30);
  std::wstring::_Tidy_deallocate((char **)lpCommandLine);
  std::wstring::_Tidy_deallocate((char **)&Src);
  std::wstring::_Tidy_deallocate((char **)&v38);
  std::wstring::_Tidy_deallocate((char **)lpBuffer);
  return v27;
}
