/*
 * XREFs of ?Release@CPlayMusicCommand@@W7AGKXZ @ 0x699AA970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPlayMusicCommand::Release(int a1)
{
  return CPlayMusicCommand::Release((CPlayMusicCommand *)(a1 - 8));
}
