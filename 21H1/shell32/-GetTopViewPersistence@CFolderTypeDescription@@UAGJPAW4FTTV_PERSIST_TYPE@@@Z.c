/*
 * XREFs of ?GetTopViewPersistence@CFolderTypeDescription@@UAGJPAW4FTTV_PERSIST_TYPE@@@Z @ 0x69A5A8F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_dcfd7b63586c0bcf712eb5936963cb9f___ @ 0x699870FC (CSRWLockResourceGuardBase--ExecuteReader__lambda_dcfd7b63586c0bcf712eb5936963cb9f___.c)
 */

int __stdcall CFolderTypeDescription::GetTopViewPersistence(RTL_SRWLOCK *this, enum FTTV_PERSIST_TYPE *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  enum FTTV_PERSIST_TYPE *v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[1] = this;
  *(_DWORD *)a2 = 0;
  v5[2] = this;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_dcfd7b63586c0bcf712eb5936963cb9f___(v5, (int)v3);
}
