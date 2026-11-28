/*
 * XREFs of ?OnDestroy@CExplorerBrowserHost@@MAEXXZ @ 0x69BFC880
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QAEXXZ @ 0x69BFC65B (-Destroy@CExplorerBrowserHost@@QAEXXZ.c)
 */

void __thiscall CExplorerBrowserHost::OnDestroy(CExplorerBrowserHost *this)
{
  CExplorerBrowserHost::Destroy(this);
  DirectUI::HWNDHost::OnDestroy(this);
}
