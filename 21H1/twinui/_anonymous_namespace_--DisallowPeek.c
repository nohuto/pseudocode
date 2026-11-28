/*
 * XREFs of _anonymous_namespace_::DisallowPeek @ 0x102E0A62
 * Callers:
 *     ?_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z @ 0x102F30E2 (-_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall anonymous_namespace_::DisallowPeek(char *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  int pvAttribute; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  pvAttribute = 1;
  v1 = (void *)DwmSetWindowAttribute((HWND)this, 0xBu, &pvAttribute, 4u);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    390,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v1,
    v4,
    (const char *)pvAttribute,
    savedregs);
  return v2;
}
