/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YGKPAX@Z @ 0x69AE0D10
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z @ 0x69A35EEA (-Stub_CreateStubWindow@@YGPAUHWND__@@UtagPOINT@@PAU1@@Z.c)
 *     _SHNetConnectionDialog@12 @ 0x69AAC530 (_SHNetConnectionDialog@12.c)
 */

DWORD __thiscall _NetConnectDisconnectThreadProc(void *this, char *hMem)
{
  char v2; // al
  HWND StubWindow; // edi
  int v4; // ecx
  HWND v6; // [esp+0h] [ebp-28h]
  _BYTE v7[20]; // [esp+10h] [ebp-18h] BYREF

  v2 = hMem[528];
  if ( v2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_NetApi_NetConnectThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
    v2 = hMem[528];
  }
  StubWindow = 0;
  if ( !v2 )
    goto LABEL_9;
  if ( !*(_DWORD *)hMem )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(hMem + 532), v6);
    v2 = hMem[528];
    *(_DWORD *)hMem = StubWindow;
  }
  if ( v2 )
    SHNetConnectionDialog(
      *(HWND *)hMem,
      *((_WORD *)hMem + 2) != 0 ? (unsigned int)(hMem + 4) : 0,
      *((_DWORD *)hMem + 131));
  else
LABEL_9:
    WNetDisconnectDialog(*(HWND *)hMem, *((_DWORD *)hMem + 131));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0, 0);
  if ( hMem[528] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_NetApi_NetConnectThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  LocalFree(hMem);
  return 0;
}
