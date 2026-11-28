/*
 * XREFs of ?_LocalServerThread@@YGKPAX@Z @ 0x69964180
 * Callers:
 *     ?_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z @ 0x699287D6 (-_CreateDesktopLocalServer@@YGXABU_GUID@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __thiscall _LocalServerThread(void *this, _DWORD *hMem)
{
  int v2; // ecx
  int v3; // ecx
  _BYTE v5[12]; // [esp+8h] [ebp-20h] BYREF
  _BYTE v6[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Desktop_LocalServerThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  if ( (int)hMem[3] >= 0 )
  {
    while ( GetMessageW((LPMSG)v5, 0, 0, 0) )
    {
      TranslateMessage((const MSG *)v5);
      DispatchMessageW((const MSG *)v5);
    }
    CoRevokeClassObject(hMem[4]);
  }
  v2 = hMem[2];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), hMem[2]);
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_Desktop_LocalServerThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0;
}
