/*
 * XREFs of ?WaitForSignal@?$slim_event_t@$00@wil@@AAE_NK@Z @ 0x10143DAD
 * Callers:
 *     ?close_and_wait@operation_guard@wil@@QAEXXZ @ 0x1014405E (-close_and_wait@operation_guard@wil@@QAEXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

char __thiscall wil::slim_event_t<1>::WaitForSignal(volatile void *Address, int a2)
{
  char v2; // bl
  DWORD v4; // [esp+0h] [ebp-8h]
  void *v5; // [esp+0h] [ebp-8h]
  unsigned int CompareAddress; // [esp+4h] [ebp-4h] BYREF
  const char *savedregs; // [esp+8h] [ebp+0h]

  v2 = 0;
  CompareAddress = 0;
  if ( WaitOnAddress(Address, &CompareAddress, 0xFFFFFFFF00000004uLL, v4) )
    return 1;
  if ( GetLastError() != 1460 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5,
      CompareAddress,
      savedregs);
    JUMPOUT(0x10143DF6);
  }
  return v2;
}
