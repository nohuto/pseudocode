/*
 * XREFs of _lambda_f829e781a8c43301a6c7540ac06e21e9_::operator() @ 0x180253F7C
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180254678 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099C88 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009ACEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C768 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

DWORD __fastcall lambda_f829e781a8c43301a6c7540ac06e21e9_::operator()(__int64 *a1, DWORD a2, char *a3, char a4)
{
  __int64 v4; // rax
  const char *v9; // r9
  DWORD result; // eax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(v4 + 136), a2, 0LL, 0LL, &dwBufferLength, 0LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x27C,
      (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v9);
    __debugbreak();
  }
  result = GetLastError();
  if ( !a4 || result != 12150 )
  {
    if ( result != 122 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x287,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)result);
      JUMPOUT(0x18025409CLL);
    }
    std::wstring::resize(a3, (unsigned __int64)dwBufferLength >> 1);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(char **)a3;
    result = WinHttpQueryHeaders(*(HINTERNET *)(*a1 + 136), a2, 0LL, a3, &dwBufferLength, 0LL);
    if ( !result )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x291,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v11);
      __debugbreak();
    }
  }
  return result;
}
