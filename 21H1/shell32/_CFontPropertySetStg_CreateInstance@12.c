/*
 * XREFs of _CFontPropertySetStg_CreateInstance@12 @ 0x69BBD4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CFontPropertySetStg@@UAGKXZ @ 0x69BBC360 (-Release@CFontPropertySetStg@@UAGKXZ.c)
 */

HRESULT __stdcall CFontPropertySetStg_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CFontPropertySetStg *v4; // eax
  CFontPropertySetStg *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CFontPropertySetStg *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_DWORD *)v4 + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_DWORD *)v4 + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  *((_DWORD *)v4 + 3) = 1;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 5) = 0;
  *((_DWORD *)v4 + 6) = 0;
  v6 = QISearch(v4, &stru_6981DE28, riid, ppv);
  CFontPropertySetStg::Release(v5);
  return v6;
}
