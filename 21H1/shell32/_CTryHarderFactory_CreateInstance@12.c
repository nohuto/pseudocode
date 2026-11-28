/*
 * XREFs of _CTryHarderFactory_CreateInstance@12 @ 0x69A8CDD0
 * Callers:
 *     ?_AddTryHarderPinnedItems@CDefView@@AAEJPAUIObjectCollection@@PBG@Z @ 0x69A48E51 (-_AddTryHarderPinnedItems@CDefView@@AAEJPAUIObjectCollection@@PBG@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CTryHarderFactory@@UAGKXZ @ 0x69A8BBD0 (-Release@CTryHarderFactory@@UAGKXZ.c)
 */

HRESULT __stdcall CTryHarderFactory_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CTryHarderFactory *v4; // eax
  CTryHarderFactory *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 16;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CTryHarderFactory *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CTryHarderFactory::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  v6 = QISearch(v4, &`CTryHarderFactory::QueryInterface'::`2'::qit, riid, ppv);
  CTryHarderFactory::Release(v5);
  return v6;
}
