/*
 * XREFs of ?GetHelpTopic@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x69A59FF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___ @ 0x699869B6 (CSRWLockResourceGuardBase--ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___.c)
 */

int __stdcall CFolderTypeDescription::GetHelpTopic(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  unsigned __int16 **v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = 0;
  v5[2] = this;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_1063b2622a734b10cbdc06ff3336f2ca___(v5, (int)v3);
}
