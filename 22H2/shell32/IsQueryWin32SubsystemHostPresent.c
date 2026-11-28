/*
 * XREFs of IsQueryWin32SubsystemHostPresent @ 0x180119A60
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180074868 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQueryWin32SubsystemHostPresent()
{
  char result; // al

  if ( dword_180700740 == 1 )
    return 1;
  if ( dword_180700740 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180700740 = 2;
  return result;
}
