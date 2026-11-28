/*
 * XREFs of _IsSHExecuteErrorMessageBoxPresent@0 @ 0x6998138B
 * Callers:
 *     ?_TryErrorMsgBox@CShellExecute@@AAEXK@Z @ 0x6997476E (-_TryErrorMsgBox@CShellExecute@@AAEXK@Z.c)
 * Callees:
 *     _ApiSetQueryApiSetPresence@8 @ 0x6997D9AF (_ApiSetQueryApiSetPresence@8.c)
 */

char __fastcall IsSHExecuteErrorMessageBoxPresent(int a1)
{
  char result; // al
  char v2; // [esp+1h] [ebp-1h] BYREF

  v2 = HIBYTE(a1);
  if ( dword_69D43A0C == 1 )
    return 1;
  if ( dword_69D43A0C == 2 )
    return 0;
  v2 = 0;
  if ( ApiSetQueryApiSetPresence((int)&dword_6980BF3C, (int)&v2) < 0 )
    return 0;
  result = v2;
  dword_69D43A0C = (v2 == 0) + 1;
  return result;
}
