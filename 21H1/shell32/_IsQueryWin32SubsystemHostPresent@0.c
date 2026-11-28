/*
 * XREFs of _IsQueryWin32SubsystemHostPresent@0 @ 0x6997EA69
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsQueryWin32SubsystemHostPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D438FC == 1 )
    return 1;
  if ( dword_69D438FC == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BEFC, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D438FC = (v2 == 0) + 1;
  return result;
}
