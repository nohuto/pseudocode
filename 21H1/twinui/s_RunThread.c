/*
 * XREFs of s_RunThread @ 0x10117A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$A6GJPAJPAPAUIUnknown@@@Z@CThreadRefHost@@QAE@A6GJPAJPAPAUIUnknown@@@Z@Z @ 0x10117B0B (--$-0$$A6GJPAJPAPAUIUnknown@@@Z@CThreadRefHost@@QAE@A6GJPAJPAPAUIUnknown@@@Z@Z.c)
 *     ?s_RunMessageLoop@CSettingsFlow@@CGJPAX@Z @ 0x10117BB4 (-s_RunMessageLoop@CSettingsFlow@@CGJPAX@Z.c)
 *     ?WaitForRefs@CThreadRefHost@@QAEXXZ @ 0x1035D99E (-WaitForRefs@CThreadRefHost@@QAEXXZ.c)
 */

DWORD __stdcall s_RunThread(RTL_SRWLOCK *a1)
{
  bool v1; // bl
  HWND *Ptr; // eax
  DWORD WindowThreadProcessId; // esi
  HANDLE v4; // eax
  int (__stdcall *v5)(int *, struct IUnknown **); // ecx
  PVOID v7; // [esp-18h] [ebp-2Ch]
  HANDLE CurrentProcess; // [esp-14h] [ebp-28h]
  void *v9; // [esp+0h] [ebp-14h]
  _DWORD v10[3]; // [esp+4h] [ebp-10h] BYREF
  HANDLE TargetHandle; // [esp+10h] [ebp-4h] BYREF

  if ( (int)a1[17].Ptr >= 0 )
  {
    v1 = 0;
    AcquireSRWLockShared(a1 + 14);
    Ptr = (HWND *)a1[15].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0);
      v1 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(a1 + 14);
    if ( v1 )
    {
      TargetHandle = 0;
      CurrentProcess = GetCurrentProcess();
      v7 = a1[16].Ptr;
      v4 = GetCurrentProcess();
      if ( DuplicateHandle(v4, v7, CurrentProcess, &TargetHandle, 0, 0, 2u) )
      {
        CThreadRefHost::CThreadRefHost((CThreadRefHost *)v10, v5);
        CSettingsFlow::s_RunMessageLoop(v9);
        CloseHandle(TargetHandle);
        v10[0] = &CThreadRefHost::`vftable';
        CThreadRefHost::WaitForRefs((CThreadRefHost *)v10);
      }
    }
  }
  return 0;
}
