/*
 * XREFs of _CFolderCustomize_CreateInstance@12 @ 0x69AAEB50
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CFolderCustomize@@UAGKXZ @ 0x69AAD7A0 (-Release@CFolderCustomize@@UAGKXZ.c)
 */

HRESULT __stdcall CFolderCustomize_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CFolderCustomize *v4; // eax
  CFolderCustomize *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 1088;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CFolderCustomize *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CFolderCustomize::`vftable'{for `IShellExtInit'};
  *((_DWORD *)v4 + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 270) = -2147467259;
  *((_DWORD *)v4 + 3) = 0;
  *((_DWORD *)v4 + 4) = 0;
  *((_DWORD *)v4 + 8) = 0;
  *((_DWORD *)v4 + 271) = 0;
  v6 = QISearch(v4, &stru_6981D104, riid, ppv);
  CFolderCustomize::Release(v5);
  return v6;
}
