/*
 * XREFs of ?DrvSizeThreadProc@@YGKPAX@Z @ 0x69ADADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CDrvSizeThreadData@@QAEJXZ @ 0x69ADBC26 (-Release@CDrvSizeThreadData@@QAEJXZ.c)
 */

DWORD __thiscall DrvSizeThreadProc(void *this, CDrvSizeThreadData *a2)
{
  int v2; // ecx
  HWND v4; // [esp-10h] [ebp-30h]
  LPARAM v5; // [esp+0h] [ebp-20h]
  _BYTE v6[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_DrvX_DrvSizeThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( (*(int (__thiscall **)(_DWORD, char *, char *))(**((_DWORD **)a2 + 8) + 16))(
         *((_DWORD *)a2 + 8),
         (char *)a2 + 24,
         (char *)a2 + 16) < 0 )
  {
    *((_DWORD *)a2 + 6) = 0;
    *((_DWORD *)a2 + 7) = 0;
    *((_DWORD *)a2 + 4) = 0;
    *((_DWORD *)a2 + 5) = 0;
  }
  v4 = *(HWND *)a2;
  *((_DWORD *)a2 + 1) = 1;
  PostMessageW(v4, 0x464u, 0LL, v5);
  *((_DWORD *)a2 + 2) = 0;
  CDrvSizeThreadData::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_DrvX_DrvSizeThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
