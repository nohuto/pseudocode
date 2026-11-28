/*
 * XREFs of ?CreateExplorerCommandFromDef@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@ABU_GUID@@PAPAX@Z @ 0x698C8511
 * Callers:
 *     ?_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z @ 0x698C7EE0 (-_Next@CEnumUITasks@@MAEHPAPAUIUICommand@@@Z.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2 (-CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z @ 0x69A98270 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UAGJPAPAUIEnumUICommand@@@Z.c)
 *     _SHELL32_SHUICommandFromGUID@12 @ 0x69AA0A00 (_SHELL32_SHUICommandFromGUID@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2 (-CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CreateExplorerCommandFromDef@<eax>(
        int a1@<edx>,
        struct IUnknown *a2,
        void **a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IUnknown *v6; // eax
  int EnumExplorerCommandFromDefArray; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-18h]
  void **v10; // [esp+4h] [ebp-14h]
  void *v11; // [esp+10h] [ebp-8h] BYREF

  v6 = 0;
  v11 = 0;
  if ( *(_DWORD *)(a1 + 52) )
  {
    EnumExplorerCommandFromDefArray = CreateEnumExplorerCommandFromDefArray(
                                        *(struct IUnknown **)(a1 + 56),
                                        (const struct UICOMMAND_DEF *)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                                        (unsigned int)&v11,
                                        v9,
                                        v10);
    if ( EnumExplorerCommandFromDefArray < 0 )
      return EnumExplorerCommandFromDefArray;
    v6 = (struct IUnknown *)v11;
  }
  EnumExplorerCommandFromDefArray = Create_IUICommandEx(
                                      v6,
                                      *(const struct tagWVTASKITEM **)(a1 + 48),
                                      &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                      a3,
                                      v9,
                                      v10);
  if ( v11 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  return EnumExplorerCommandFromDefArray;
}
