/*
 * XREFs of ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CGJH@Z @ 0x102A903F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SG_NXZ @ 0x102A8016 (-IsNarratorOn@InputGlobalToolHandler@@SG_NXZ.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z @ 0x102A9214 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z.c)
 */

void *__thiscall InputGlobalToolHandler::_JumpToNextAccessibleElement(void *this)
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
  if ( !InputGlobalToolHandler::IsNarratorOn(this) )
    return 0;
  v1 = (void *)InputGlobalToolHandler::_SendKeyboardKeyCombo(v4, (unsigned __int16)v6);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    294,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v1,
    v5,
    v7,
    savedregs);
  return v2;
}
