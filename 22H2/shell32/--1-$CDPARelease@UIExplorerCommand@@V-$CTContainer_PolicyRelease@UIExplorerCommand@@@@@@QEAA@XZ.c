/*
 * XREFs of ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ @ 0x18027CBF4
 * Callers:
 *     _CColumnListCommand_CAddColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x18031F4C2 (_CColumnListCommand_CAddColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x18031F6B8 (_CColumnListCommand_CSelectGroupByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CColumnListCommand_CSelectSortByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x18031F892 (_CColumnListCommand_CSelectSortByColumnCommand_--EnumSubCommands_--_1_--dtor$2.c)
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$0 @ 0x18031F9D6 (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
