/*
 * XREFs of ?GetTopViewAt@CFolderTypeDescription@@UAGJIABU_GUID@@PAPAX@Z @ 0x69A5A790
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___ @ 0x69986DF9 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___.c)
 */

int __stdcall CFolderTypeDescription::GetTopViewAt(RTL_SRWLOCK *this, char a2, const struct _GUID *a3, void **a4)
{
  _DWORD v5[4]; // [esp+0h] [ebp-24h] BYREF
  void **v6; // [esp+10h] [ebp-14h] BYREF
  PSRWLOCK v7[3]; // [esp+14h] [ebp-10h] BYREF

  v6 = a4;
  v5[0] = this;
  *a4 = 0;
  v7[2] = this;
  v7[1] = this + 3;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[1] = &a2;
  v5[2] = a3;
  v5[3] = &v6;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7b640e2c38f95b4983cb01aef10eafdb___(v7, (int)v5);
}
