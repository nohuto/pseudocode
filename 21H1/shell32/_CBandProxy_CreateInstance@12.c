/*
 * XREFs of _CBandProxy_CreateInstance@12 @ 0x698EDB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBandProxy@@UAGKXZ @ 0x698EDBA0 (-Release@CBandProxy@@UAGKXZ.c)
 *     ??0CBandProxy@@QAE@XZ @ 0x698EDBC8 (--0CBandProxy@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CBandProxy_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CBandProxy *v4; // eax
  CBandProxy *v5; // eax
  CBandProxy *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CBandProxy *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CBandProxy::CBandProxy(v4);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = QISearch(v5, &stru_6980AA60, riid, ppv);
  CBandProxy::Release(v6);
  return v7;
}
