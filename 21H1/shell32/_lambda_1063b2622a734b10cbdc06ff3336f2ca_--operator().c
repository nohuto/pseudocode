/*
 * XREFs of _lambda_1063b2622a734b10cbdc06ff3336f2ca_::operator() @ 0x69987582
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___ @ 0x699869B6 (CSRWLockResourceGuardBase--ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall lambda_1063b2622a734b10cbdc06ff3336f2ca_::operator()(LPWSTR ***this)
{
  const WCHAR *v1; // edx

  v1 = (const WCHAR *)(*this)[280];
  if ( v1 )
    return SHStrDupW(v1, *this[1]);
  else
    return -2147467263;
}
