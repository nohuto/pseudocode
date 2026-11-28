/*
 * XREFs of _CRatingsControl_CreateInstance@12 @ 0x69BBB770
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRatingsControl@@QAE@XZ @ 0x69BB9AA1 (--0CRatingsControl@@QAE@XZ.c)
 *     ?QueryInterface@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBA1E0 (-QueryInterface@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CRatingsControl@@UAGKXZ @ 0x69BBA220 (-Release@CRatingsControl@@UAGKXZ.c)
 */

int __stdcall CRatingsControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  int Interface; // edi
  HANDLE ProcessHeap; // eax
  CRatingsControl *v5; // eax
  CRatingsControl *v6; // eax
  CRatingsControl *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 220;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CRatingsControl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CRatingsControl::CRatingsControl(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CRatingsControl::QueryInterface(v6, riid, ppv);
    CRatingsControl::Release(v7);
  }
  return Interface;
}
