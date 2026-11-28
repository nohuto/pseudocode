/*
 * XREFs of _ResourceStringCoAllocFormatMessage @ 0x69CEC599
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD5052 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AAEJPAPAG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVElement@DirectUI@@@Z @ 0x69C347F0 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVEleme.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z @ 0x69C35263 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AAEJIJ@Z.c)
 * Callees:
 *     _ResourceStringCoAllocFormatMessageVA@16 @ 0x69CEC5B2 (_ResourceStringCoAllocFormatMessageVA@16.c)
 */

int ResourceStringCoAllocFormatMessage(int a1, int a2, int a3, ...)
{
  va_list va; // [esp+14h] [ebp+14h] BYREF

  va_start(va, a3);
  return ResourceStringCoAllocFormatMessageVA(a1, a3, va);
}
