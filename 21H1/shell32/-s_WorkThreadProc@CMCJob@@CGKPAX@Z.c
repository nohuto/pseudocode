/*
 * XREFs of ?s_WorkThreadProc@CMCJob@@CGKPAX@Z @ 0x69C3EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CMCJob::s_WorkThreadProc(void *this, _DWORD *a2)
{
  _DWORD *v2; // esi
  bool v3; // zf
  HANDLE CurrentThread; // ebx
  int ThreadPriority; // edi
  int v6; // ecx
  HRESULT v8; // [esp+4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF

  v2 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)&ShellTask_MultiComplete_WorkThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v8 = SHCoInitialize();
  v3 = v8 == 0;
  if ( v8 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__thiscall **)(_DWORD *))(*a2 + 4))(a2);
    SetThreadPriority(CurrentThread, ThreadPriority);
    v3 = v8 == 0;
    v2 = a2;
  }
  if ( v3 )
    CoUninitialize();
  (*(void (__thiscall **)(_DWORD, _DWORD *))(v2[4] + 8))(*(_DWORD *)(v2[4] + 8), v2 + 4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)ShellTask_MultiComplete_WorkThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0;
}
