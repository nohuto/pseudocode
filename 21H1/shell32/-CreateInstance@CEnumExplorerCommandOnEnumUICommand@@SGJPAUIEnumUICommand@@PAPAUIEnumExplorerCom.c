/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z @ 0x698C6F6A (-_AppendLegacyCommands@CCommandFolder@@AAEJPAUIEnumUICommand@@@Z.c)
 *     ?EnumSubCommands@CUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69A8DE50 (-EnumSubCommands@CUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ @ 0x69A9CB14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AAEXXZ.c)
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69BBDB50 (-EnumSubCommands@CExplorerCommandOnUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ @ 0x698C7140 (-Release@-$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(int a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  void *v6; // edi
  HRESULT v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-34h]
  _BYTE v11[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  int v13; // [esp+20h] [ebp-10h]
  int v14; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  v14 = 0;
  LODWORD(v10) = 16;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v10);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v5;
  v5[2] = 0;
  v5[1] = 1;
  LOBYTE(v14) = 2;
  *v5 = &CEnumExplorerCommandOnEnumUICommand::`vftable';
  v5[3] = a1;
  if ( a1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  v7 = QISearch(
         v6,
         &`CCopyMoveToEnumeration::QueryInterface'::`2'::qit,
         &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         a2);
  CEnumAny<IEnumMCString,tagMCSTRING>::Release(v6);
  return v7;
}
