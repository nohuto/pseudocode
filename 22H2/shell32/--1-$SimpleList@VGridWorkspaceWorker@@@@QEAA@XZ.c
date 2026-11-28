/*
 * XREFs of ??1?$SimpleList@VGridWorkspaceWorker@@@@QEAA@XZ @ 0x1805A57E4
 * Callers:
 *     _DesktopMatcher::FindOrCreateDesktop_::_1_::dtor$0 @ 0x18015F2AE (_DesktopMatcher--FindOrCreateDesktop_--_1_--dtor$0.c)
 *     _DesktopData::GetDesktopKey_::_1_::dtor$1 @ 0x18015FDCB (_DesktopData--GetDesktopKey_--_1_--dtor$1.c)
 * Callees:
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x1800D1BFC (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 */

void __fastcall SimpleList<GridWorkspaceWorker>::~SimpleList<GridWorkspaceWorker>(__int64 a1)
{
  SimpleList<GridWorkspaceWorker>::Clear(a1);
}
