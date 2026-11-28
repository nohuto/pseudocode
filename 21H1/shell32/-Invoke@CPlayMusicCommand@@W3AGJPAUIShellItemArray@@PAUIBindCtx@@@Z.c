/*
 * XREFs of ?Invoke@CPlayMusicCommand@@W3AGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x699AA600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayMusicCommand::Invoke(int a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CPlayMusicCommand::Invoke((CPlayMusicCommand *)(a1 - 4), a2, a3);
}
