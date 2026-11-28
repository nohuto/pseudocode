/*
 * XREFs of ??_GCAddToLockScreenOperation@@UAEPAXI@Z @ 0x102C3650
 * Callers:
 *     _lambda_826ae81a1dc1f8329ce89a785c21cdf2_::operator() @ 0x102C344A (_lambda_826ae81a1dc1f8329ce89a785c21cdf2_--operator().c)
 *     _lambda_20725e0714ab1f894806bdfa5c0c7b91_::operator() @ 0x102C546D (_lambda_20725e0714ab1f894806bdfa5c0c7b91_--operator().c)
 * Callees:
 *     <none>
 */

CAddToLockScreenOperation *__thiscall CAddToLockScreenOperation::`scalar deleting destructor'(
        CAddToLockScreenOperation *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CAddToLockScreenOperation::`vftable';
  CoTaskMemFree(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
