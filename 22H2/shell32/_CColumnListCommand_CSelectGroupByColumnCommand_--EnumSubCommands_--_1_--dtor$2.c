/*
 * XREFs of _CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor$2 @ 0x18031F6B8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CColumnListCommand_CSelectGroupByColumnCommand_::EnumSubCommands_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::~CDPARelease<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>((struct _DPA **)(a2 + 48));
}
