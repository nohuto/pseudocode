/*
 * XREFs of ?GetParentFolderType@CFolderTypeDescription@@UAGJPAU_GUID@@@Z @ 0x69A5A160
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_9186520d6ccb0284813da62627184747___ @ 0x69986EC1 (CSRWLockResourceGuardBase--ExecuteReader__lambda_9186520d6ccb0284813da62627184747___.c)
 */

int __stdcall CFolderTypeDescription::GetParentFolderType(RTL_SRWLOCK *this, struct _GUID *a2)
{
  _DWORD v3[2]; // [esp+8h] [ebp-1Ch] BYREF
  struct _GUID *v4; // [esp+10h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+14h] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = FOLDERTYPEID_Invalid;
  v5[1] = this + 3;
  v3[1] = &v4;
  v5[2] = this;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_9186520d6ccb0284813da62627184747___(v5, (int)v3);
}
