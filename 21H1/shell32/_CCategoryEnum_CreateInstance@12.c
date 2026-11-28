/*
 * XREFs of _CCategoryEnum_CreateInstance@12 @ 0x69AC43B0
 * Callers:
 *     _SHCreateCategoryEnum@44 @ 0x69AC4430 (_SHCreateCategoryEnum@44.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCategoryEnum@@QAE@XZ @ 0x69AC2E1A (--0CCategoryEnum@@QAE@XZ.c)
 *     ?Release@CCategoryEnum@@UAGKXZ @ 0x69AC3990 (-Release@CCategoryEnum@@UAGKXZ.c)
 */

HRESULT __stdcall CCategoryEnum_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CCategoryEnum *v5; // eax
  CCategoryEnum *v6; // eax
  CCategoryEnum *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 160;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CCategoryEnum *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCategoryEnum::CCategoryEnum(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981D2E8, riid, ppv);
    CCategoryEnum::Release(v7);
  }
  return v3;
}
