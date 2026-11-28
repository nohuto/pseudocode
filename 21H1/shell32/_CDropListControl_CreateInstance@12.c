/*
 * XREFs of _CDropListControl_CreateInstance@12 @ 0x69B10670
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPropertyControlBase@@UAGKXZ @ 0x698C8940 (-Release@CPropertyControlBase@@UAGKXZ.c)
 *     ?QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C8E00 (-QueryInterface@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CEnumeratedDropListControl@@QAE@XZ @ 0x69B0CBC2 (--0CEnumeratedDropListControl@@QAE@XZ.c)
 */

int __stdcall CDropListControl_CreateInstance(int a1, IID *riid, void **ppv)
{
  int Interface; // edi
  HANDLE ProcessHeap; // eax
  CEnumeratedDropListControl *v5; // eax
  CEnumeratedDropListControl *v6; // esi
  CPropertyControlBase *v7; // eax
  CPropertyControlBase *v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-1Ch]
  size_t v12; // [esp-4h] [ebp-1Ch]
  _BYTE v13[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v11) = 232;
  *ppv = 0;
  Interface = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CEnumeratedDropListControl *)HeapAlloc(ProcessHeap, 8u, v11);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v12) = 232;
  memset(v5, 0, v12);
  v7 = CEnumeratedDropListControl::CEnumeratedDropListControl(v6);
  v8 = v7;
  if ( v7 )
  {
    Interface = CPropertyControlBase::QueryInterface(v7, riid, ppv);
    CPropertyControlBase::Release(v8);
  }
  return Interface;
}
