/*
 * XREFs of ?AddRef@CFolderMenu@@WBI@AGKXZ @ 0x699AD770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderMenu::AddRef(int a1)
{
  return CCommandFolder::AddRef((CCommandFolder *)(a1 - 24));
}
