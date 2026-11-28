/*
 * XREFs of ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x18022CC50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3360f6bd388110896d9eabbdb5fb8584___ @ 0x18022B584 (CSRWLockResourceGuardBase--ExecuteReader__lambda_3360f6bd388110896d9eabbdb5fb8584___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetExplorerCommandProvider(
        RTL_SRWLOCK *this,
        struct IExplorerCommandProvider **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  struct IExplorerCommandProvider **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_3360f6bd388110896d9eabbdb5fb8584___(v5, (__int64)v3);
}
