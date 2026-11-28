/*
 * XREFs of _CDocPropShExt_CreateInstance@12 @ 0x69B41C90
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSummaryPage@@QAE@XZ @ 0x69B3F56A (--0CSummaryPage@@QAE@XZ.c)
 *     ?Release@CSummaryPage@@UAGKXZ @ 0x69B402A0 (-Release@CSummaryPage@@UAGKXZ.c)
 */

HRESULT __stdcall CDocPropShExt_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CSummaryPage *v5; // eax
  CSummaryPage *v6; // eax
  CSummaryPage *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 64;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CSummaryPage *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CSummaryPage::CSummaryPage(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981D820, riid, ppv);
    CSummaryPage::Release(v7);
  }
  return v3;
}
