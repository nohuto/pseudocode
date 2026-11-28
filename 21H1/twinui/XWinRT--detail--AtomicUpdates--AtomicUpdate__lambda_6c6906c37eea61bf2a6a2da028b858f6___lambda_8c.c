/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c9796dc6fe9e37c4ec82303e764df2f___ @ 0x101FFEB5
 * Callers:
 *     _lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator() @ 0x10201063 (_lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_--operator().c)
 * Callees:
 *     _lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator() @ 0x101538D5 (_lambda_75bb68f0e395d341b232ffa8e5a8d53f_--operator().c)
 *     _lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator() @ 0x10201019 (_lambda_6c6906c37eea61bf2a6a2da028b858f6_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c9796dc6fe9e37c4ec82303e764df2f___(
        volatile signed __int32 *this,
        unsigned int ***a2)
{
  signed __int32 i; // esi
  int v4; // edx
  signed __int32 v5; // ebx
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  for ( i = *this; ; i = v5 )
  {
    v4 = lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator()(i, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, i);
    if ( v5 == i )
      break;
    lambda_75bb68f0e395d341b232ffa8e5a8d53f_::operator()(a2);
  }
  return v4;
}
