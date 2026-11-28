/*
 * XREFs of ?Release@CToggleRecyclePromptCommand@@UAGKXZ @ 0x698EFC80
 * Callers:
 *     _CCopyToChooseFolder_CreateInstance@12 @ 0x698EFBA0 (_CCopyToChooseFolder_CreateInstance@12.c)
 *     _CMoveToChooseFolder_CreateInstance@12 @ 0x698EFC10 (_CMoveToChooseFolder_CreateInstance@12.c)
 *     _CToggleRecycleConfirmation_CreateInstance@12 @ 0x698F3F70 (_CToggleRecycleConfirmation_CreateInstance@12.c)
 *     ?Release@CCopyMoveToChooseFolder@@W7AGKXZ @ 0x699AA9E0 (-Release@CCopyMoveToChooseFolder@@W7AGKXZ.c)
 * Callees:
 *     ??_ECOpenWithGalleryButton@@UAEPAXI@Z @ 0x698E41C0 (--_ECOpenWithGalleryButton@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CToggleRecyclePromptCommand::Release(CToggleRecyclePromptCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    COpenWithGalleryButton::`vector deleting destructor'(this, 1);
  return v1;
}
