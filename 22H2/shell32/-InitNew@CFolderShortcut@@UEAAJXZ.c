/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1803EB440
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x1801589B0 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1803EC95C (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
