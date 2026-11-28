/*
 * XREFs of _SHUpdateRecycleBinIcon@0 @ 0x69969DB0
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IAEXJ@Z @ 0x69969D4C (-_OnFinalInitialize@CDesktopBrowser@@IAEXJ@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z @ 0x69C9496F (-_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall SHUpdateRecycleBinIcon()
{
  return SHQueueUserWorkItem(_UpdateRecycleBinIconThread, 0, 0, 0, 0, 0, 16);
}
