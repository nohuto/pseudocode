/*
 * XREFs of ?Release@CPlayMusicCommand@@WBA@AGKXZ @ 0x699AA980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CPlayMusicCommand::Release(int a1)
{
  return CPlayMusicCommand::Release((CPlayMusicCommand *)(a1 - 16));
}
