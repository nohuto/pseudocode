/*
 * XREFs of ?AppAllowsAutoRun@CMountPoint@@QAEHPAUHWND__@@K@Z @ 0x69C10707
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _QueryCancelAutoPlayMsg@4 @ 0x69A66176 (_QueryCancelAutoPlayMsg@4.c)
 */

BOOL __thiscall CMountPoint::AppAllowsAutoRun(CMountPoint *this, HWND hWnd, unsigned int a3)
{
  WCHAR *v3; // eax
  int v4; // ecx
  int v5; // esi
  UINT CancelAutoPlayMsg; // eax
  int v7; // ecx
  UINT v9; // [esp+0h] [ebp-20h]
  ULONG_PTR *v10; // [esp+4h] [ebp-1Ch]
  UINT fuFlags; // [esp+8h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+Ch] [ebp-14h] BYREF

  v3 = (WCHAR *)*((unsigned __int16 *)this + 16);
  fuFlags = 0;
  v5 = (unsigned __int16)CharUpperW(v3) - 65;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Start,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  CancelAutoPlayMsg = QueryCancelAutoPlayMsg(0);
  SendMessageTimeoutW(hWnd, CancelAutoPlayMsg, __PAIR64__(a3, v5), 0x3E800000002LL, (UINT)&fuFlags, v9, v10);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_SendQueryCancelAutoPlayMessage_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return fuFlags == 0;
}
