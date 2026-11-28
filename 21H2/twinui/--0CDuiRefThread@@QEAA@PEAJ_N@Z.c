/*
 * XREFs of ??0CDuiRefThread@@QEAA@PEAJ_N@Z @ 0x18009CB84
 * Callers:
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x18009CB30 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0CRefThread@@QEAA@PEAJPEAXK@Z @ 0x18009CBE8 (--0CRefThread@@QEAA@PEAJPEAXK@Z.c)
 */

CDuiRefThread *__fastcall CDuiRefThread::CDuiRefThread(CDuiRefThread *this, int *a2)
{
  DWORD CurrentThreadId; // eax
  void *v5; // r8

  CurrentThreadId = GetCurrentThreadId();
  CRefThread::CRefThread(this, a2, v5, CurrentThreadId);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CDuiRefThread *)((char *)this + 32));
  *((_WORD *)this + 20) = 0;
  *(_QWORD *)this = &CDuiRefThread::`vftable'{for `CRefThread'};
  *((_QWORD *)this + 4) = &CDuiRefThread::`vftable'{for `IDuiThreadRef'};
  return this;
}
