/*
 * XREFs of ?AddRef@CPlayMusicCommand@@WM@AGKXZ @ 0x699A89F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPlayMusicCommand::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 12));
}
