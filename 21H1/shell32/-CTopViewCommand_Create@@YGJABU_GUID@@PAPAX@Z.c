/*
 * XREFs of ?CTopViewCommand_Create@@YGJABU_GUID@@PAPAX@Z @ 0x698F14FC
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z @ 0x698C6E3A (-_AppendRightSideCommands@CCommandFolder@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@CTopViewCommand@@UAGKXZ @ 0x698F1580 (-Release@CTopViewCommand@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CTopViewCommand_Create(int a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CTopViewCommand *v4; // eax
  CTopViewCommand *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v9) = 60;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CTopViewCommand *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 1) = 0;
  *((_DWORD *)v4 + 12) = 0;
  *(_DWORD *)v4 = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)v4 + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)v4 + 3) = 1;
  v6 = QISearch(v4, &`CNewItemCommand::QueryInterface'::`2'::qit, &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
  CTopViewCommand::Release(v5);
  return v6;
}
