/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UAGJXZ @ 0x69A43BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AAEXXZ @ 0x69A50BB6 (-_ProcessDelayActivationWorker@CDefView@@AAEXXZ.c)
 */

int __stdcall CDefView::ProcessDelayActivation(CDefView *this)
{
  SafeRelease<IFolderFilter>((int *)this + 117);
  SafeRelease<IFolderFilter>((int *)this + 118);
  CDefView::_ProcessDelayActivationWorker((CDefView *)((char *)this - 176));
  return 0;
}
