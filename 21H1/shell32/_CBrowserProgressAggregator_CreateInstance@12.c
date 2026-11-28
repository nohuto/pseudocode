/*
 * XREFs of _CBrowserProgressAggregator_CreateInstance@12 @ 0x69900C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UAGKXZ @ 0x699020E0 (-Release@CBrowserProgressAggregator@@UAGKXZ.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UAGJABU_GUID@@PAPAX@Z @ 0x69902EC0 (-QueryInterface@CBrowserProgressAggregator@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CBrowserProgressAggregator@@QAE@XZ @ 0x69902EEE (--0CBrowserProgressAggregator@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CBrowserProgressAggregator_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // eax
  CBrowserProgressAggregator *v4; // eax
  CBrowserProgressAggregator *v5; // eax
  CBrowserProgressAggregator *v6; // edi
  int Interface; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 96;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CBrowserProgressAggregator *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CBrowserProgressAggregator::CBrowserProgressAggregator(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  Interface = CBrowserProgressAggregator::QueryInterface(v5, a2, a3);
  CBrowserProgressAggregator::Release(v6);
  return Interface;
}
