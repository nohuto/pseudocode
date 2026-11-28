/*
 * XREFs of _CCscWorkOfflineOnlineCommand_CreateInstance@12 @ 0x69A9FFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCscUiCmdObj_WorkOfflineOnline@@QAE@XZ @ 0x69A96C8A (--0CCscUiCmdObj_WorkOfflineOnline@@QAE@XZ.c)
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@UAGKXZ @ 0x69A9B320 (-Release@CEnumExplorerCommandOverIContextMenu@@UAGKXZ.c)
 */

HRESULT __stdcall CCscWorkOfflineOnlineCommand_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CCscUiCmdObj_WorkOfflineOnline *v5; // eax
  CCscUiCmdObj_WorkOfflineOnline *v6; // eax
  CEnumExplorerCommandOverIContextMenu *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 56;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CCscUiCmdObj_WorkOfflineOnline *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CCscUiCmdObj_WorkOfflineOnline::CCscUiCmdObj_WorkOfflineOnline(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, riid, ppv);
    CEnumExplorerCommandOverIContextMenu::Release(v7);
  }
  return v3;
}
