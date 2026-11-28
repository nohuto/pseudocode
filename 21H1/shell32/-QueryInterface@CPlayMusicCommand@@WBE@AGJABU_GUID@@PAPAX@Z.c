/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AA770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPlayMusicCommand::QueryInterface((CPlayMusicCommand *)(a1 - 20), a2, a3);
}
