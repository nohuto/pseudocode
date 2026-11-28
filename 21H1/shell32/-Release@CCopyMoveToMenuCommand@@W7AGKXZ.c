/*
 * XREFs of ?Release@CCopyMoveToMenuCommand@@W7AGKXZ @ 0x699A9B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCopyMoveToMenuCommand::Release(int a1)
{
  return CLibraryBaseRibbonCommand::Release((CLibraryBaseRibbonCommand *)(a1 - 8));
}
