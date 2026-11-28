/*
 * XREFs of ?HasFocusIO@CDefView@@UAGJXZ @ 0x698F53B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::HasFocusIO(CDefView *this)
{
  return IUnknown_HasFocusIO(*((_DWORD *)this + 184));
}
