/*
 * XREFs of ?UnregisterRpcEndpoints@ApiServer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024026C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18017C60C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::UnregisterRpcEndpoints(Microsoft::Diagnostics::ApiServer *this)
{
  RPC_IF_HANDLE *v1; // rsi
  __int64 v2; // rbp
  unsigned __int64 v3; // rdi
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (RPC_IF_HANDLE *)*((_QWORD *)this + 1);
  v2 = 0LL;
  v3 = (unsigned __int64)(*((_QWORD *)this + 2) - (_QWORD)v1 + 7LL) >> 3;
  if ( (unsigned __int64)v1 > *((_QWORD *)this + 2) )
    v3 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = RpcServerUnregisterIfEx(*v1, 0LL, 1);
      v5 = v4;
      if ( v4 > 0 )
        v5 = (unsigned __int16)v4 | 0x80010000;
      if ( v5 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
          (const char *)(unsigned int)v5);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          114LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
          (const char *)(unsigned int)v5);
      ++v1;
      ++v2;
    }
    while ( v2 != v3 );
  }
}
