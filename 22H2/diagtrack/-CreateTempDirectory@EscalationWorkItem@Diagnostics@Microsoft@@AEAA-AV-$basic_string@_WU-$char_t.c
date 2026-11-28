/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EFA94
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EF85C (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801030F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180087BD4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?pop_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800EF1D0 (-pop_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FC6D0 (-CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, WCHAR *a2)
{
  unsigned int v3; // edi
  const WCHAR *v4; // rcx
  DWORD LastError; // eax
  _QWORD *v6; // rax
  char *v8[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(a1, a2);
  v3 = 0;
  while ( 1 )
  {
    v4 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v4 = *(const WCHAR **)a2;
    if ( CreateDirectoryW(v4, 0LL) )
      break;
    if ( v3 )
      std::wstring::pop_back(a2);
    LastError = GetLastError();
    if ( LastError == 183 && v3 < 0xA )
    {
      if ( !v3 )
        std::wstring::append((char **)a2, L"_");
      v6 = std::to_wstring(v8, v3);
      std::wstring::append((char **)a2, v6);
      std::wstring::_Tidy_deallocate(v8);
      ++v3;
    }
    else if ( LastError )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x357,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
      JUMPOUT(0x1800EFB87LL);
    }
  }
  return a2;
}
