/*
 * XREFs of ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x18023DE48
 * Callers:
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801326C0 (_lambda_107284fc3e939fda2ae8f174224edbf1_--operator().c)
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801C08A8 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x18011ED68 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        bool *a3)
{
  RPC_STATUS v5; // eax
  int LastError; // ebx
  HANDLE v7; // rax
  const char *v8; // r9
  void *v10; // [rsp+20h] [rbp-98h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[56]; // [rsp+38h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0;
  memset_0(v12, 0, 0x68uLL);
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v5 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
  LastError = v5;
  if ( v5 > 0 )
    LastError = (unsigned __int16)v5 | 0x80010000;
  if ( LastError >= 0 )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    v10 = v7;
    if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *a3 = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v7);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x108,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                    v8);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)LastError);
  }
  return (unsigned int)LastError;
}
