/*
 * XREFs of IsSHExecuteErrorMessageBoxPresent @ 0x18011F9CC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHExecuteErrorMessageBoxPresent()
{
  char result; // al

  if ( dword_180700948 == 1 )
    return 1;
  if ( dword_180700948 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180700948 = 2;
  return result;
}
