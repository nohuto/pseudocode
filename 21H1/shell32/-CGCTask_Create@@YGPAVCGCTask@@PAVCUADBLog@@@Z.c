/*
 * XREFs of ?CGCTask_Create@@YGPAVCGCTask@@PAVCUADBLog@@@Z @ 0x69919366
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct CGCTask *__thiscall CGCTask_Create(volatile signed __int32 *this)
{
  HANDLE ProcessHeap; // eax
  struct CGCTask *result; // eax
  void *v4; // ecx
  SIZE_T v5; // [esp-4h] [ebp-18h]
  _BYTE v6[16]; // [esp+4h] [ebp-10h] BYREF

  LODWORD(v5) = 44;
  ProcessHeap = GetProcessHeap();
  result = (struct CGCTask *)HeapAlloc(ProcessHeap, 8u, v5);
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v6);
    _CxxThrowException(v4, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)result + 5) = 1;
  *((_DWORD *)result + 6) = 0;
  *((_DWORD *)result + 7) = 0;
  *((_DWORD *)result + 8) = 0;
  *((_DWORD *)result + 9) = 0;
  *(_DWORD *)result = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)result + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)result + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)result + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)result + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)result + 10) = 0;
  _InterlockedIncrement(this + 287);
  *((_DWORD *)result + 10) = this;
  return result;
}
