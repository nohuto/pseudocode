/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c181466b03314bb6825ad24cc0e66283___ @ 0x69C56665
 * Callers:
 *     _lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_::operator() @ 0x69C57961 (_lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_--operator().c)
 * Callees:
 *     _lambda_66251cbdda474aeb11548ea929bbfafe_::operator() @ 0x69C577AD (_lambda_66251cbdda474aeb11548ea929bbfafe_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c181466b03314bb6825ad24cc0e66283___(
        volatile signed __int32 *this,
        _BYTE ***a2)
{
  signed __int32 v3; // esi
  int v4; // edx
  signed __int32 v5; // eax
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  v3 = *this;
  while ( 1 )
  {
    v4 = lambda_66251cbdda474aeb11548ea929bbfafe_::operator()(v3, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, v3);
    if ( v5 == v3 )
      break;
    v3 = v5;
    ***a2 = 0;
  }
  return v4;
}
