/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___ @ 0x10219B9B
 * Callers:
 *     _lambda_73fd73ff815d891f3bb36bd35a5e160e_::operator() @ 0x1021B115 (_lambda_73fd73ff815d891f3bb36bd35a5e160e_--operator().c)
 * Callees:
 *     _lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator() @ 0x10153910 (_lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___(
        volatile signed __int32 *a1,
        _DWORD **a2,
        _BYTE ***a3)
{
  _DWORD **v3; // eax
  volatile signed __int32 v5; // esi
  int v6; // edx
  signed __int32 v7; // eax
  signed __int32 v10; // [esp+10h] [ebp-4h] BYREF

  v3 = a2;
  v5 = *a1;
  while ( 1 )
  {
    v6 = lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator()(v3, v5, &v10);
    if ( v6 < 0 )
      break;
    v7 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v7 == v5 )
      break;
    v5 = v7;
    v3 = a2;
    ***a3 = 0;
  }
  return v6;
}
