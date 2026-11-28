/*
 * XREFs of _CMenuBandSite_CreateInstance@12 @ 0x69CD12C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMenuSite@@QAE@XZ @ 0x69CD0B47 (--0CMenuSite@@QAE@XZ.c)
 *     ?Release@CMenuSite@@UAGKXZ @ 0x69CD0ED0 (-Release@CMenuSite@@UAGKXZ.c)
 */

HRESULT __stdcall CMenuBandSite_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CMenuSite *v5; // eax
  CMenuSite *v6; // eax
  CMenuSite *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 60;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CMenuSite *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMenuSite::CMenuSite(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981E988, riid, ppv);
    CMenuSite::Release(v7);
  }
  return v3;
}
