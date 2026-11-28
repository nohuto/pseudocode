/*
 * XREFs of ?CRebuildSessionTask_Create@@YGPAVCRebuildSessionTask@@PAVCUADBLog@@@Z @ 0x69C970C7
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?_SaveSession@CUADBLog@@IAEJXZ @ 0x69963FBE (-_SaveSession@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRebuildSessionTask@@IAE@XZ @ 0x69C96EC5 (--0CRebuildSessionTask@@IAE@XZ.c)
 */

struct CRebuildSessionTask *__thiscall CRebuildSessionTask_Create(volatile signed __int32 *this)
{
  HANDLE ProcessHeap; // eax
  CRebuildSessionTask *v3; // eax
  struct CRebuildSessionTask *result; // eax
  void *v5; // ecx
  SIZE_T v6; // [esp-4h] [ebp-18h]
  _BYTE v7[16]; // [esp+4h] [ebp-10h] BYREF

  LODWORD(v6) = 44;
  ProcessHeap = GetProcessHeap();
  v3 = (CRebuildSessionTask *)HeapAlloc(ProcessHeap, 8u, v6);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  result = CRebuildSessionTask::CRebuildSessionTask(v3);
  if ( result )
  {
    _InterlockedIncrement(this + 287);
    *((_DWORD *)result + 10) = this;
  }
  return result;
}
