/*
 * XREFs of ?CSnapRTask_Create@@YGPAVCSnapRTask@@PAVCUADBLog@@@Z @ 0x69C97115
 * Callers:
 *     ?_ScheduleSnapR@CUADBLog@@IAEXXZ @ 0x69C97C88 (-_ScheduleSnapR@CUADBLog@@IAEXXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSnapRTask@@IAE@XZ @ 0x69C96EF5 (--0CSnapRTask@@IAE@XZ.c)
 */

struct CSnapRTask *__thiscall CSnapRTask_Create(volatile signed __int32 *this)
{
  HANDLE ProcessHeap; // eax
  CSnapRTask *v3; // eax
  struct CSnapRTask *result; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-18h]
  _BYTE v7[16]; // [esp+4h] [ebp-10h] BYREF

  LODWORD(v6) = 44;
  ProcessHeap = GetProcessHeap();
  v3 = (CSnapRTask *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  result = CSnapRTask::CSnapRTask(v3);
  if ( result )
  {
    _InterlockedIncrement(this + 287);
    *((_DWORD *)result + 10) = this;
  }
  return result;
}
