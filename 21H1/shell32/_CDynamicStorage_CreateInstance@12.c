/*
 * XREFs of _CDynamicStorage_CreateInstance@12 @ 0x69B9F190
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CDynamicStorage@@QAE@XZ @ 0x69B9E185 (--0CDynamicStorage@@QAE@XZ.c)
 *     ?Release@CDynamicStorage@@UAGKXZ @ 0x69B9EBE0 (-Release@CDynamicStorage@@UAGKXZ.c)
 *     ?_CreateDPA@CDynamicStorage@@AAEJXZ @ 0x69B9EE0D (-_CreateDPA@CDynamicStorage@@AAEJXZ.c)
 */

HRESULT __stdcall CDynamicStorage_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT DPA; // esi
  HANDLE ProcessHeap; // eax
  CDynamicStorage *v5; // eax
  CDynamicStorage *v6; // eax
  CDynamicStorage *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  DPA = -2147221232;
  *ppv = 0;
  if ( !a1 )
  {
    LODWORD(v10) = 32;
    DPA = -2147024882;
    ProcessHeap = GetProcessHeap();
    v5 = (CDynamicStorage *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v6 = CDynamicStorage::CDynamicStorage(v5);
    v7 = v6;
    if ( v6 )
    {
      DPA = CDynamicStorage::_CreateDPA(v6);
      if ( DPA >= 0 )
        DPA = QISearch(v7, &stru_6981DCA8, riid, ppv);
      CDynamicStorage::Release(v7);
    }
  }
  return DPA;
}
