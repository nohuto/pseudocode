/*
 * XREFs of ?EnableModeless@CDefView@@WHA@EAAJH@Z @ 0x1801523A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::EnableModeless(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((LPVOID)(a1 - 112));
}
