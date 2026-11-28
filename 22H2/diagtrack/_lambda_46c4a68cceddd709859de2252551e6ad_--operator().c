/*
 * XREFs of _lambda_46c4a68cceddd709859de2252551e6ad_::operator() @ 0x180252ABC
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802531B4 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18009AEDC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18009C958 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

DWORD __fastcall lambda_46c4a68cceddd709859de2252551e6ad_::operator()(__int64 *a1, DWORD a2, char *a3, char a4)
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
      (void *)0x253,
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
        (void *)0x25E,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)result);
      JUMPOUT(0x180252BDCLL);
    }
    std::wstring::resize(a3, (unsigned __int64)dwBufferLength >> 1);
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(char **)a3;
    result = WinHttpQueryHeaders(*(HINTERNET *)(*a1 + 136), a2, 0LL, a3, &dwBufferLength, 0LL);
    if ( !result )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x268,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v11);
      __debugbreak();
    }
  }
  return result;
}
