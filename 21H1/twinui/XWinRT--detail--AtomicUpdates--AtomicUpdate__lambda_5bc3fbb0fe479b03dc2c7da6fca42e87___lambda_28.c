/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5bc3fbb0fe479b03dc2c7da6fca42e87___lambda_28abb318e6a653b1eb62e184192f2ae7___ @ 0x10153410
 * Callers:
 *     _lambda_19d65231e5886eaed8c270f6a1932eb0_::operator() @ 0x10153837 (_lambda_19d65231e5886eaed8c270f6a1932eb0_--operator().c)
 * Callees:
 *     _lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator() @ 0x10153910 (_lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5bc3fbb0fe479b03dc2c7da6fca42e87___lambda_28abb318e6a653b1eb62e184192f2ae7___(
        volatile signed __int32 *this,
        _BYTE ***a2)
{
  signed __int32 v3; // edi
  int i; // eax
  signed __int32 v5; // eax
  int v6; // esi
  signed __int32 v8; // [esp+10h] [ebp-4h] BYREF

  v3 = *this;
  for ( i = lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator()(*this, &v8);
        ;
        i = lambda_5bc3fbb0fe479b03dc2c7da6fca42e87_::operator()(v5, &v8) )
  {
    v6 = i;
    if ( i < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v8, v3);
    if ( v5 == v3 )
      break;
    v3 = v5;
    ***a2 = 0;
  }
  return v6;
}
