/*
 * XREFs of ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DAA94
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DA164 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1801DA250 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099E78 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18013A190 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x1801A9DF0 (-Destroy@-$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Initialize(HANDLE *pv, __int64 a2, __int64 a3, const char *a4)
{
  char *lpvOutBuffer; // rax
  SOCKET v6; // rcx
  const char *v7; // r9
  SOCKET v8; // rcx
  const char *v9; // r9
  SOCKET v10; // rcx
  const char *v11; // r9
  PTP_IO ThreadpoolIo; // rax
  const char *v13; // r9
  _TP_IO *v14; // rsi
  PTP_IO v15; // rdi
  DWORD cbBytesReturned; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v17[4]; // [rsp+60h] [rbp-1h] BYREF
  DWORD LastError; // [rsp+64h] [rbp+3h]
  _DWORD vInBuffer[4]; // [rsp+68h] [rbp+7h] BYREF
  _DWORD v20[4]; // [rsp+78h] [rbp+17h] BYREF
  _DWORD v21[4]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( *pv == (HANDLE)-1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      a4);
    __debugbreak();
  }
  lpvOutBuffer = (char *)(pv + 29);
  cbBytesReturned = 0;
  v6 = (SOCKET)*pv;
  vInBuffer[0] = -1254720015;
  vInBuffer[1] = 298830764;
  vInBuffer[2] = -2147431787;
  vInBuffer[3] = -1834923937;
  if ( WSAIoctl(v6, 0xC8000006, vInBuffer, 0x10u, lpvOutBuffer, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v7);
    __debugbreak();
  }
  v8 = (SOCKET)*pv;
  v20[0] = -1254720014;
  v20[1] = 298830764;
  v20[2] = -2147431787;
  v20[3] = -1834923937;
  if ( WSAIoctl(v8, 0xC8000006, v20, 0x10u, pv + 30, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x57,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v9);
    __debugbreak();
  }
  v10 = (SOCKET)*pv;
  v21[0] = 631375801;
  v21[1] = 1180753395;
  v21[2] = -445191794;
  v21[3] = 1040610444;
  if ( WSAIoctl(v10, 0xC8000006, v21, 0x10u, pv + 28, 8u, &cbBytesReturned, 0LL, 0LL) == -1 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x63,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v11);
    __debugbreak();
  }
  ThreadpoolIo = CreateThreadpoolIo(
                   *pv,
                   (PTP_WIN32_IO_CALLBACK)Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback,
                   pv,
                   0LL);
  v14 = (_TP_IO *)pv[32];
  v15 = ThreadpoolIo;
  if ( v14 )
  {
    v17[0] = 0;
    LastError = GetLastError();
    wil::details::DestroyThreadPoolIo<0>::Destroy(v14);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
  }
  pv[32] = v15;
  if ( !v15 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      v13);
    __debugbreak();
  }
}
