/*
 * XREFs of ?AddRef@CFolderMenu@@W7AGKXZ @ 0x699AA3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderMenu::AddRef(int a1)
{
  return CCommandFolder::AddRef((CCommandFolder *)(a1 - 8));
}
