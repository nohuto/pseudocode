/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x18045F4CC
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802C2408 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     QueryCancelAutoPlayMsg @ 0x18023C61C (QueryCancelAutoPlayMsg.c)
 */

__int64 __fastcall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  LPARAM v6; // rbx
  __int64 v7; // rcx
  unsigned __int16 v8; // di
  __int64 v9; // r8
  UINT CancelAutoPlayMsg; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-30h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 26);
  v4 = 0;
  dwResult = 0LL;
  v6 = a3;
  v8 = (unsigned __int16)CharUpperW(v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0LL);
  SendMessageTimeoutW(a2, CancelAutoPlayMsg, v8 - 65LL, v6, 2u, 0x3E8u, &dwResult);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  LOBYTE(v4) = dwResult == 0;
  return v4;
}
