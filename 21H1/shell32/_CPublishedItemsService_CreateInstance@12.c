/*
 * XREFs of _CPublishedItemsService_CreateInstance@12 @ 0x69966BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPublishedItemsService@@UAGKXZ @ 0x69966C40 (-Release@CPublishedItemsService@@UAGKXZ.c)
 *     ??0CPublishedItemsService@@QAE@XZ @ 0x69966C67 (--0CPublishedItemsService@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CPublishedItemsService_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CPublishedItemsService *v5; // eax
  CPublishedItemsService *v6; // eax
  CPublishedItemsService *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 36;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CPublishedItemsService *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CPublishedItemsService::CPublishedItemsService(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CPublishedItemsService::QueryInterface'::`2'::qit, riid, ppv);
    CPublishedItemsService::Release(v7);
  }
  return v3;
}
