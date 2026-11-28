/*
 * XREFs of ?OnConnected@CShellExecute@@UAGJXZ @ 0x69A38490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellExecute::OnConnected(HANDLE *this)
{
  if ( this[32] )
    SetEvent(this[32]);
  return 0;
}
