/*
 * XREFs of ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DABA8
 * Callers:
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x1801DA4A0 (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DA904 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801398B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::CreateSocket(__int64 a1, SOCKET *a2)
{
  SOCKET v3; // rax
  SOCKET v4; // rsi
  SOCKET v5; // rdi
  char v6; // [rsp+40h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+44h] [rbp+Ch]

  v3 = WSASocketW(*(_BYTE *)(a1 + 328) != 0 ? 2 : 34, 1, *(_BYTE *)(a1 + 328) != 0 ? 6 : 1, 0LL, 0, 1u);
  v4 = *a2;
  v5 = v3;
  if ( *a2 != -1LL )
  {
    v6 = 0;
    LastError = GetLastError();
    closesocket(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a2 = v5;
}
