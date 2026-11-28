/*
 * XREFs of ?Release@CSimpleReconcileInitiator@@UAGKXZ @ 0x69CBF560
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z @ 0x69CBF38B (-CreateInstance@CSimpleReconcileInitiator@@SGJP6GJJKK@ZJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSimpleReconcileInitiator::Release(CSimpleReconcileInitiator *this)
{
  signed __int32 v1; // esi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CSimpleReconcileInitiator::`vftable';
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
