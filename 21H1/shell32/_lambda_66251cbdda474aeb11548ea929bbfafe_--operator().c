/*
 * XREFs of _lambda_66251cbdda474aeb11548ea929bbfafe_::operator() @ 0x69C577AD
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c181466b03314bb6825ad24cc0e66283___ @ 0x69C56665 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_66251cbdda474aeb11548ea929bbfafe___lambda_c1.c)
 *     _lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_::operator() @ 0x69C57961 (_lambda_a8c12d7e8de85c99bf7bd36ff8e5a7aa_--operator().c)
 * Callees:
 *     <none>
 */

int __thiscall lambda_66251cbdda474aeb11548ea929bbfafe_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
{
  *(_BYTE *)**this = 0;
  if ( a2 >= *(_DWORD *)(*this[1] + 24) )
  {
    RoOriginateError(-2147483637, 0);
    return -2147483637;
  }
  else
  {
    *a3 = a2 + 1;
    *(_BYTE *)**this = a2 + 1 < *(_DWORD *)(*this[1] + 24);
    return 0;
  }
}
