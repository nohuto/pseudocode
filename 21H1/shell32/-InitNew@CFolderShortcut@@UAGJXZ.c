/*
 * XREFs of ?InitNew@CFolderShortcut@@UAGJXZ @ 0x69BB8330
 * Callers:
 *     ?InitNew@CFolderShortcut@@W3AGJXZ @ 0x699AFA60 (-InitNew@CFolderShortcut@@W3AGJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 */

int __stdcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 28));
  return 0;
}
