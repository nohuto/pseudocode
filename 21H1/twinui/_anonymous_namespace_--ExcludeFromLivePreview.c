/*
 * XREFs of _anonymous_namespace_::ExcludeFromLivePreview @ 0x102E0AA1
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AAEJXZ @ 0x102F1408 (-_CreateMainWindow@NotesManager@@AAEJXZ.c)
 *     ?_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z @ 0x102F30E2 (-_GetFrameWrapper@NotesManager@@AAEJABUtagRECT@@_NPAPAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall anonymous_namespace_::ExcludeFromLivePreview(char *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  int pvAttribute; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  pvAttribute = 1;
  v1 = (void *)DwmSetWindowAttribute((HWND)this, 0xCu, &pvAttribute, 4u);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    378,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v1,
    v4,
    (const char *)pvAttribute,
    savedregs);
  return v2;
}
