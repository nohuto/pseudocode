/*
 * XREFs of ?IsEvaluatingEdpPolicy@CDefView@@UAGJPAH@Z @ 0x69A414A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEvaluatingEdpPolicy@CDVDropTarget@@QAEJPAH@Z @ 0x69A41406 (-IsEvaluatingEdpPolicy@CDVDropTarget@@QAEJPAH@Z.c)
 */

void *__stdcall CDefView::IsEvaluatingEdpPolicy(CDefView *this, int *a2)
{
  return CDVDropTarget::IsEvaluatingEdpPolicy((CDefView *)((char *)this + 224), a2);
}
