/*
 * XREFs of ?GetFolderTypeMode@CFolderTypeDescription@@UAGJPAW4FT_MODE@@@Z @ 0x69A59F30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_ff47aac4f46927736b885dba7d831027___ @ 0x6998749E (CSRWLockResourceGuardBase--ExecuteReader__lambda_ff47aac4f46927736b885dba7d831027___.c)
 */

int __stdcall CFolderTypeDescription::GetFolderTypeMode(RTL_SRWLOCK *this, enum FT_MODE *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  enum FT_MODE *v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[1] = this;
  *(_DWORD *)a2 = 0;
  v5[2] = this;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_ff47aac4f46927736b885dba7d831027___(v5, (int)v3);
}
