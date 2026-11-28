/*
 * XREFs of ?AddRef@CPlayMusicCommand@@WBE@AGKXZ @ 0x699A89E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPlayMusicCommand::AddRef(int a1)
{
  return COpenWithMenu::AddRef((COpenWithMenu *)(a1 - 20));
}
