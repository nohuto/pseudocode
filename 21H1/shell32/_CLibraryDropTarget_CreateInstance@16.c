/*
 * XREFs of _CLibraryDropTarget_CreateInstance@16 @ 0x69CA36A9
 * Callers:
 *     _SHELL32_CLibraryDropTarget_CreateInstance@16 @ 0x69AD4460 (_SHELL32_CLibraryDropTarget_CreateInstance@16.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CAdvancedDlgEventListener@@UAGKXZ @ 0x69C25B50 (-Release@CAdvancedDlgEventListener@@UAGKXZ.c)
 *     ??0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z @ 0x69CA3361 (--0CLibraryDropTarget@@QAE@PAUHWND__@@PAUIShellItem@@@Z.c)
 */

HRESULT __fastcall CLibraryDropTarget_CreateInstance(HWND a1, struct IShellItem *a2, IID *riid, void **ppv)
{
  HRESULT v5; // edi
  HANDLE ProcessHeap; // eax
  CLibraryDropTarget *v7; // eax
  CLibraryDropTarget *v8; // eax
  CAdvancedDlgEventListener *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[12]; // [esp+Ch] [ebp-10h] BYREF
  HWND v14; // [esp+18h] [ebp-4h]

  LODWORD(v12) = 52;
  *ppv = 0;
  v14 = a1;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CLibraryDropTarget *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CLibraryDropTarget::CLibraryDropTarget(v7, v14, a2);
  v9 = v8;
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_6981DA80, riid, ppv);
    CAdvancedDlgEventListener::Release(v9);
  }
  return v5;
}
