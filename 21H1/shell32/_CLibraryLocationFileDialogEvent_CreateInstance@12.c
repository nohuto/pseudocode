/*
 * XREFs of _CLibraryLocationFileDialogEvent_CreateInstance@12 @ 0x69CA6D8E
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CLibraryLocationFileDialogEvent@@QAE@PAUIShellItem@@@Z @ 0x69CA6454 (--0CLibraryLocationFileDialogEvent@@QAE@PAUIShellItem@@@Z.c)
 *     ?Release@CLibraryLocationFileDialogEvent@@UAGKXZ @ 0x69CA6840 (-Release@CLibraryLocationFileDialogEvent@@UAGKXZ.c)
 */

HRESULT __thiscall CLibraryLocationFileDialogEvent_CreateInstance(struct IShellItem *this, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CLibraryLocationFileDialogEvent *v4; // eax
  CLibraryLocationFileDialogEvent *v5; // eax
  CLibraryLocationFileDialogEvent *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  _BYTE v11[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v10) = 12;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CLibraryLocationFileDialogEvent *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CLibraryLocationFileDialogEvent::CLibraryLocationFileDialogEvent(v4, this);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v7 = QISearch(
         v5,
         &`CLibraryLocationFileDialogEvent::QueryInterface'::`2'::qit,
         &_GUID_973510db_7d7f_452b_8975_74a85828d354,
         ppv);
  CLibraryLocationFileDialogEvent::Release(v6);
  return v7;
}
