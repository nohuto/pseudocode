/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPlayMusicCommand::QueryInterface((CPlayMusicCommand *)(a1 - 12), a2, a3);
}
