/*
 * XREFs of ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5
 * Callers:
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MAEHPAPAUIExplorerCommand@@@Z @ 0x698C7DF0 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MAEHPAPAUIExplorerCommand@@@Z.c)
 *     ?_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z @ 0x69A8E25D (-_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z.c)
 *     _SHELL32_SHUICommandFromGUID@12 @ 0x69AA0A00 (_SHELL32_SHUICommandFromGUID@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CExplorerCommandOnUICommand@@QAE@PAUIUICommand@@@Z @ 0x69BBD839 (--0CExplorerCommandOnUICommand@@QAE@PAUIUICommand@@@Z.c)
 *     ?Release@CExplorerCommandOnUICommand@@UAGKXZ @ 0x69BBE4D0 (-Release@CExplorerCommandOnUICommand@@UAGKXZ.c)
 */

HRESULT __fastcall CreateExplorerCommandFromUICommand(struct IUICommand *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  CExplorerCommandOnUICommand *v5; // eax
  CExplorerCommandOnUICommand *v6; // eax
  CExplorerCommandOnUICommand *v7; // edi
  HRESULT v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  CExplorerCommandOnUICommand *v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  *a2 = 0;
  LODWORD(v11) = 20;
  ProcessHeap = GetProcessHeap();
  v5 = (CExplorerCommandOnUICommand *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = v5;
  v14 = 0;
  v6 = CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(v5, a1);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = QISearch(
         v6,
         &`CExplorerCommandOnUICommand::QueryInterface'::`2'::qit,
         &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
         a2);
  CExplorerCommandOnUICommand::Release(v7);
  return v8;
}
