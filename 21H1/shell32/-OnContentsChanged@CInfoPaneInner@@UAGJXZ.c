/*
 * XREFs of ?OnContentsChanged@CInfoPaneInner@@UAGJXZ @ 0x698F0160
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AAEJXZ @ 0x698F01E9 (-_SetText@CInfoPaneInner@@AAEJXZ.c)
 */

int __stdcall CInfoPaneInner::OnContentsChanged(CInfoPaneInner *this)
{
  return CInfoPaneInner::_SetText((CInfoPaneInner *)((char *)this - 148));
}
