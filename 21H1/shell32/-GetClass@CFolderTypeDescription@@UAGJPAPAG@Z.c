/*
 * XREFs of ?GetClass@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x69A59B00
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___ @ 0x69986A61 (CSRWLockResourceGuardBase--ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___.c)
 */

int __stdcall CFolderTypeDescription::GetClass(RTL_SRWLOCK *this, unsigned __int16 **a2)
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
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_1d8684ed6c2d0f159b7c4af775fb140d___(v5, (int)v3);
}
