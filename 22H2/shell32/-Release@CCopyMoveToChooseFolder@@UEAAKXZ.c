/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x180020780
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800206B4 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x180020EA0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x180020F50 (CMoveToChooseFolder_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180023360 (CToggleRecycleConfirmation_CreateInstance.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x180153A10 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18027CE50 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
