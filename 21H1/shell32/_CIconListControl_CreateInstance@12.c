/*
 * XREFs of _CIconListControl_CreateInstance@12 @ 0x698C92D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     ?QueryInterface@CIconListControl@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8DD0 (-QueryInterface@CIconListControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CIconListControl@@QAE@XZ @ 0x698C933C (--0CIconListControl@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CIconListControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT Interface; // edi
  HANDLE ProcessHeap; // eax
  CIconListControl *v5; // eax
  CIconListControl *v6; // eax
  CPropertyControlBase *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 264;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CIconListControl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CIconListControl::CIconListControl(v5);
  v7 = v6;
  if ( v6 )
  {
    Interface = CIconListControl::QueryInterface(v6, riid, ppv);
    CPropertyControlBase::Release(v7);
  }
  return Interface;
}
