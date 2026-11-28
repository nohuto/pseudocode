/*
 * XREFs of _lambda_1d8684ed6c2d0f159b7c4af775fb140d_::operator() @ 0x699875A1
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___ @ 0x69986A61 (CSRWLockResourceGuardBase--ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall lambda_1d8684ed6c2d0f159b7c4af775fb140d_::operator()(LPWSTR ***this)
{
  const WCHAR *v1; // edx

  v1 = (const WCHAR *)(*this)[281];
  if ( v1 )
    return SHStrDupW(v1, *this[1]);
  else
    return -2147467263;
}
