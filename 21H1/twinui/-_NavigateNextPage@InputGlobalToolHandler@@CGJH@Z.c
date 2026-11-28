/*
 * XREFs of ?_NavigateNextPage@InputGlobalToolHandler@@CGJH@Z @ 0x102A90A5
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z @ 0x102A9214 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z.c)
 */

void *__thiscall InputGlobalToolHandler::_NavigateNextPage(void *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( !this )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (void *)0x80070057,
      v4,
      v6,
      savedregs);
  v1 = (void *)InputGlobalToolHandler::_SendKeyboardKeyCombo(v4, (unsigned __int16)v6);
  v2 = v1;
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v1,
      v5,
      v7,
      savedregs);
  return v2;
}
