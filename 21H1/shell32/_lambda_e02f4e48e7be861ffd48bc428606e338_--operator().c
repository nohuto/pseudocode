/*
 * XREFs of _lambda_e02f4e48e7be861ffd48bc428606e338_::operator() @ 0x69B9A30F
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e02f4e48e7be861ffd48bc428606e338___lambda_89301296541466cf8aced63d66da01ec___ @ 0x69B99693 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_e02f4e48e7be861ffd48bc428606e338___lambda_89.c)
 * Callees:
 *     <none>
 */

int __thiscall lambda_e02f4e48e7be861ffd48bc428606e338_::operator()(_DWORD **this, unsigned int a2, _DWORD *a3)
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
