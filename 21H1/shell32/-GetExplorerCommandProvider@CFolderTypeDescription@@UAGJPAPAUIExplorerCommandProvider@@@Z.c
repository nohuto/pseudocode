/*
 * XREFs of ?GetExplorerCommandProvider@CFolderTypeDescription@@UAGJPAPAUIExplorerCommandProvider@@@Z @ 0x69A59C90
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_28e348573a8a66c0c33bd04cb0d21c00___ @ 0x69986B0C (CSRWLockResourceGuardBase--ExecuteReader__lambda_28e348573a8a66c0c33bd04cb0d21c00___.c)
 */

int __stdcall CFolderTypeDescription::GetExplorerCommandProvider(
        RTL_SRWLOCK *this,
        struct IExplorerCommandProvider **a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  struct IExplorerCommandProvider **v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = 0;
  v5[2] = this;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_28e348573a8a66c0c33bd04cb0d21c00___(v5, (int)v3);
}
