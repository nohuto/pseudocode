/*
 * XREFs of ?GetPathProcessNameFromProcessId@GamingOverlayExperienceManager@@AEAAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180246E98
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x18024697C (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180063FB8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180071F38 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18008BE04 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall GamingOverlayExperienceManager::GetPathProcessNameFromProcessId(__int64 a1, DWORD a2, void *a3)
{
  HANDLE v5; // rax
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  HANDLE v10; // rbx
  signed int result; // eax
  const char *v12; // r9
  int LastError; // edi
  wchar_t *v14; // rax
  WCHAR *v15; // rax
  const char *v16; // r9
  DWORD dwSize; // [rsp+20h] [rbp-858h] BYREF
  int v18; // [rsp+24h] [rbp-854h]
  HANDLE hProcess[3]; // [rsp+28h] [rbp-850h] BYREF
  WCHAR ExeName[1040]; // [rsp+40h] [rbp-838h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  hProcess[1] = (HANDLE)-2LL;
  memset_0(ExeName, 0, sizeof(ExeName));
  dwSize = 1040;
  hProcess[0] = 0LL;
  v5 = OpenProcess(0x1000u, 0, a2);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    hProcess,
    v5);
  v10 = hProcess[0];
  if ( !hProcess[0] )
    return wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
  if ( QueryFullProcessImageNameW(hProcess[0], 0, ExeName, &dwSize) )
  {
    v14 = wcsrchr((const wchar_t *)ExeName, 0x5Cu);
    if ( v14 )
      v15 = (WCHAR *)(v14 + 1);
    else
      v15 = ExeName;
    try
    {
      std::wstring::assign(a3, v15);
      if ( v10 != (HANDLE)-1LL )
        CloseHandle(v10);
      result = 0;
    }
    catch ( ... )
    {
      v18 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xA13,
              (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v16);
      if ( hProcess[0] != (HANDLE)-1LL )
        CloseHandle(hProcess[0]);
      return v18;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xA00,
                  (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                  v12);
    if ( v10 != (HANDLE)-1LL )
      CloseHandle(v10);
    return LastError;
  }
  return result;
}
