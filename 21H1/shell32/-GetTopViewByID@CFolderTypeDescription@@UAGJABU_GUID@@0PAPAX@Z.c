/*
 * XREFs of ?GetTopViewByID@CFolderTypeDescription@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A5A7F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___ @ 0x69987038 (CSRWLockResourceGuardBase--ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___.c)
 */

int __stdcall CFolderTypeDescription::GetTopViewByID(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _DWORD v5[4]; // [esp+0h] [ebp-24h] BYREF
  void **v6; // [esp+10h] [ebp-14h] BYREF
  PSRWLOCK v7[3]; // [esp+14h] [ebp-10h] BYREF

  v6 = a4;
  v5[0] = this;
  *a4 = 0;
  v7[2] = this;
  v7[1] = this + 3;
  v5[1] = a2;
  v5[2] = a3;
  v5[3] = &v6;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_bf91248b146823961a3dc505d9c2421f___(v7, (int)v5);
}
