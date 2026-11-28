/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_260973891b81fd962c9b0723c488a77b___lambda_75bb68f0e395d341b232ffa8e5a8d53f___ @ 0x101533B3
 * Callers:
 *     _lambda_9ae96ed844b9934697089b505097ad7d_::operator() @ 0x10153958 (_lambda_9ae96ed844b9934697089b505097ad7d_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_260973891b81fd962c9b0723c488a77b___lambda_75bb68f0e395d341b232ffa8e5a8d53f___(
        volatile signed __int32 *this,
        int a2)
{
  volatile signed __int32 *v2; // ebx
  signed __int32 v3; // edi
  int result; // eax
  signed __int32 v5; // ebx
  signed __int32 v7; // [esp+14h] [ebp-4h] BYREF

  v2 = this;
  v3 = *this;
  result = lambda_260973891b81fd962c9b0723c488a77b_::operator()(*this, &v7);
  while ( result >= 0 )
  {
    v5 = _InterlockedCompareExchange(v2, v7, v3);
    if ( v5 == v3 )
      break;
    lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a2);
    v3 = v5;
    result = lambda_260973891b81fd962c9b0723c488a77b_::operator()(v5, &v7);
    v2 = this;
  }
  return result;
}
