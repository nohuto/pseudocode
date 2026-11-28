/*
 * XREFs of _CStaticPropertyControl_CreateInstance@12 @ 0x69B2DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8E00 (-QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CStaticPropertyControl@@QAE@XZ @ 0x69B2D71E (--0CStaticPropertyControl@@QAE@XZ.c)
 */

int __stdcall CStaticPropertyControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  int Interface; // edi
  HANDLE ProcessHeap; // eax
  CStaticPropertyControl *v5; // eax
  CPropertyControlBase *v6; // eax
  CPropertyControlBase *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 212;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CStaticPropertyControl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CStaticPropertyControl::CStaticPropertyControl(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CPropertyControlBase::QueryInterface(v6, riid, ppv);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
