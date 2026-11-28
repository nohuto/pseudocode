/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C258
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CGKPAX@Z @ 0x69C1C690 (-s_CloseThreadProc@CCloseSession@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_GCCloseSession@@QAEPAXI@Z @ 0x69C1C17F (--_GCCloseSession@@QAEPAXI@Z.c)
 */

unsigned int __usercall CCloseSession::_CloseThreadProc@<eax>(CCloseSession *this@<ecx>, int a2@<ebx>, DWORD *a3@<esi>)
{
  unsigned int v4; // ecx
  HANDLE EventW; // eax
  CMountPoint *v6; // ebx
  HANDLE Thread; // eax
  int v8; // ecx
  HANDLE v9; // esi
  int v10; // ecx
  SIZE_T v12; // [esp-1Ch] [ebp-3Ch]
  LPARAM v13; // [esp-8h] [ebp-28h]
  HANDLE hHandle; // [esp+4h] [ebp-1Ch] BYREF
  DWORD dwCreationFlags; // [esp+8h] [ebp-18h] BYREF
  _BYTE v16[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_CloseSession_CloseThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( CMountPoint::GetMountPoint(*(_DWORD *)this, &hHandle) >= 0 )
  {
    HIDWORD(v13) = a2;
    EventW = CreateEventW(0, 0, 0, 0);
    v6 = (CMountPoint *)hHandle;
    *((_DWORD *)this + 3) = EventW;
    if ( EventW )
    {
      HIDWORD(v12) = CCloseSession::s_TipThreadProc;
      LODWORD(v12) = 0;
      Thread = CreateThread(0, v12, (LPTHREAD_START_ROUTINE)this, 0, (DWORD)&dwCreationFlags, a3);
      v8 = *(_DWORD *)v6;
      hHandle = Thread;
      (*(void (__thiscall **)(CMountPoint *))(v8 + 148))(v6);
      v9 = hHandle;
      if ( hHandle )
      {
        WaitForSingleObject(*((HANDLE *)this + 3), 0xFFFFFFFF);
        PostThreadMessageW(dwCreationFlags, 0x464u, 0LL, v13);
        WaitForSingleObject(v9, 0xFFFFFFFF);
        CloseHandle(v9);
      }
      CloseHandle(*((HANDLE *)this + 3));
      *((_DWORD *)this + 3) = 0;
    }
    CMountPoint::Release(v6);
  }
  CCloseSession::`scalar deleting destructor'((HICON *)this, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)ShellTask_CloseSession_CloseThread_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return 0;
}
