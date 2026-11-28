/*
 * XREFs of ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098EEC
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011F818 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  _BYTE *v1; // rdx
  _BYTE *v2; // rax
  void *v3; // rcx
  unsigned __int64 v4; // rax
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_BYTE *)*((_QWORD *)this + 7);
  v2 = (_BYTE *)*((_QWORD *)this + 8);
  v3 = (void *)*((_QWORD *)this + 17);
  if ( v1 == v2 )
  {
    if ( !WinHttpReceiveResponse(v3, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1DD,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v6);
      __debugbreak();
    }
  }
  else
  {
    v4 = v2 - v1;
    if ( v4 > 0x2000 )
      LODWORD(v4) = 0x2000;
    if ( !WinHttpWriteData(v3, v1, v4, 0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1E2,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v5);
      JUMPOUT(0x180098F6FLL);
    }
  }
}
