/*
 * XREFs of ?SetDropSourceEnterpriseId@CDefView@@UAGJPBG@Z @ 0x69A45500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropSourceEnterpriseId@CDVDropTarget@@QAEJPBG@Z @ 0x69A45466 (-SetDropSourceEnterpriseId@CDVDropTarget@@QAEJPBG@Z.c)
 */

void *__stdcall CDefView::SetDropSourceEnterpriseId(CDefView *this, unsigned __int16 *a2)
{
  return CDVDropTarget::SetDropSourceEnterpriseId((CDefView *)((char *)this + 224), a2);
}
