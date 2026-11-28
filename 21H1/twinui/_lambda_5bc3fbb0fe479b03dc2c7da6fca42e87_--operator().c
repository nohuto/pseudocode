/*
 * XREFs of _lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator() @ 0x10153910
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5bc3fbb0fe479b03dc2c7da6fca42e87___lambda_28abb318e6a653b1eb62e184192f2ae7___ @ 0x10153410 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_5bc3fbb0fe479b03dc2c7da6fca42e87___lambda_28.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1fc0b2ef7afbbd0aa13edee389fbcd91___ @ 0x10219B9B (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_579ecdaa70131288be98033c7326098b___lambda_1f.c)
 * Callees:
 *     <none>
 */

int __thiscall lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // esi

  *(_BYTE *)**this = 0;
  v3 = *(_DWORD *)(*this[1] + 40);
  if ( a2 >= v3 )
  {
    RoOriginateError(-2147483637, 0);
    return -2147483637;
  }
  else
  {
    *a3 = a2 + 1;
    *(_BYTE *)**this = a2 + 1 < v3;
    return 0;
  }
}
