/*
 * XREFs of ?GetPerceivedType@CFolderTypeDescription@@UAGJPAW4tagPERCEIVED@@@Z @ 0x69A5A260
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_0944716dfee74cbbe62ac86530cd6851___ @ 0x6998690B (CSRWLockResourceGuardBase--ExecuteReader__lambda_0944716dfee74cbbe62ac86530cd6851___.c)
 */

int __stdcall CFolderTypeDescription::GetPerceivedType(RTL_SRWLOCK *this, enum tagPERCEIVED *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  enum tagPERCEIVED *v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[1] = this;
  *a2 = PERCEIVED_TYPE_UNSPECIFIED;
  v5[2] = this;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_0944716dfee74cbbe62ac86530cd6851___(v5, (int)v3);
}
