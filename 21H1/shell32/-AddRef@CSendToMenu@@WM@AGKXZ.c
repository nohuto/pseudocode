/*
 * XREFs of ?AddRef@CSendToMenu@@WM@AGKXZ @ 0x699AD780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CSendToMenu::AddRef(int a1)
{
  return CCommandFolder::AddRef((CCommandFolder *)(a1 - 12));
}
