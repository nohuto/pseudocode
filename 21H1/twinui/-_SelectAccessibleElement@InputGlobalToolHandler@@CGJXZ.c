/*
 * XREFs of ?_SelectAccessibleElement@InputGlobalToolHandler@@CGJXZ @ 0x102A91E3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z @ 0x102A9214 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z.c)
 */

void *__stdcall InputGlobalToolHandler::_SelectAccessibleElement()
{
  void *v0; // eax
  void *v1; // esi
  unsigned __int16 v3; // [esp+0h] [ebp-8h]
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned __int16 v5; // [esp+4h] [ebp-4h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v0 = (void *)InputGlobalToolHandler::_SendKeyboardKeyCombo(v3, v5);
  v1 = v0;
  if ( (int)v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v0,
      v4,
      v6,
      savedregs);
  return v1;
}
