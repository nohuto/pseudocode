/*
 * XREFs of _CShellCmdFileIcon_CreateInstance@12 @ 0x69B60A90
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CShellCmdFileIcon@@UAGKXZ @ 0x69B60760 (-Release@CShellCmdFileIcon@@UAGKXZ.c)
 */

HRESULT __stdcall CShellCmdFileIcon_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CShellCmdFileIcon *v4; // eax
  CShellCmdFileIcon *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 536;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CShellCmdFileIcon *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
  *((_DWORD *)v4 + 1) = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
  *((_DWORD *)v4 + 2) = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
  *((_DWORD *)v4 + 3) = 1;
  v6 = QISearch(v4, &stru_6981DA08, riid, ppv);
  CShellCmdFileIcon::Release(v5);
  return v6;
}
