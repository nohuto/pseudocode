/*
 * XREFs of ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18023EDB8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017CC9C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x18023EE40 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(Microsoft::Diagnostics::ApiServer *this)
{
  void **v1; // rbx
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)*((_QWORD *)this + 1);
  v2 = 0LL;
  v3 = (unsigned __int64)(*((_QWORD *)this + 2) - (_QWORD)v1 + 7LL) >> 3;
  if ( (unsigned __int64)v1 > *((_QWORD *)this + 2) )
    v3 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(this, *v1);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          100LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
          (const char *)(unsigned int)v4);
      ++v1;
      ++v2;
    }
    while ( v2 != v3 );
  }
}
