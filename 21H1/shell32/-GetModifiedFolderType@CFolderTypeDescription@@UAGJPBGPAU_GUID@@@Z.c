/*
 * XREFs of ?GetModifiedFolderType@CFolderTypeDescription@@UAGJPBGPAU_GUID@@@Z @ 0x69A5A090
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___ @ 0x699871BA (CSRWLockResourceGuardBase--ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___.c)
 */

int __stdcall CFolderTypeDescription::GetModifiedFolderType(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  struct _GUID *v3; // edi
  _DWORD v5[3]; // [esp+8h] [ebp-20h] BYREF
  struct _GUID *v6; // [esp+14h] [ebp-14h] BYREF
  PSRWLOCK v7[3]; // [esp+18h] [ebp-10h] BYREF

  v3 = a3;
  v6 = a3;
  v5[0] = this;
  a3->Data1 = FOLDERTYPEID_Invalid.Data1;
  v3 = (struct _GUID *)((char *)v3 + 4);
  v3->Data1 = *(_DWORD *)&FOLDERTYPEID_Invalid.Data2;
  *(_QWORD *)&v3->Data2 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4;
  v7[1] = this + 3;
  v5[1] = &a2;
  v5[2] = &v6;
  v7[2] = this;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_e1b72aabac13c831478022d380942c13___(v7, (int)v5);
}
