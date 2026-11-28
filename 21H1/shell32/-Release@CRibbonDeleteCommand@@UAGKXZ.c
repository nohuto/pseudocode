/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UAGKXZ @ 0x698E7790
 * Callers:
 *     _CPermanentDeleteCommand_CreateInstance@12 @ 0x698E7670 (_CPermanentDeleteCommand_CreateInstance@12.c)
 *     _CRibbonDeleteCommand_CreateInstance@12 @ 0x698E76D0 (_CRibbonDeleteCommand_CreateInstance@12.c)
 *     _CRecycleCommand_CreateInstance@12 @ 0x698E7730 (_CRecycleCommand_CreateInstance@12.c)
 *     ?Release@CRibbonDeleteCommand@@W7AGKXZ @ 0x699AA9B0 (-Release@CRibbonDeleteCommand@@W7AGKXZ.c)
 * Callees:
 *     ??_ECRibbonDeleteCommand@@UAEPAXI@Z @ 0x698E77C0 (--_ECRibbonDeleteCommand@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CRibbonDeleteCommand::`vector deleting destructor'(this, 1);
  return v1;
}
