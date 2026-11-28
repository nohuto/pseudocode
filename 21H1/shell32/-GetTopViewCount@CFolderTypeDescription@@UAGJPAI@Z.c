/*
 * XREFs of ?GetTopViewCount@CFolderTypeDescription@@UAGJPAI@Z @ 0x69A5A850
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_eb78ae7dee36236de7b80c0500752d8e___ @ 0x69987265 (CSRWLockResourceGuardBase--ExecuteReader__lambda_eb78ae7dee36236de7b80c0500752d8e___.c)
 */

int __stdcall CFolderTypeDescription::GetTopViewCount(CFolderTypeDescription *this, unsigned int *a2)
{
  _DWORD **v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  unsigned int *v4; // [esp+8h] [ebp-14h] BYREF
  PSRWLOCK v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = (_DWORD **)this;
  *a2 = 0;
  v5[2] = (PSRWLOCK)this;
  v5[1] = (PSRWLOCK)((char *)this + 12);
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_eb78ae7dee36236de7b80c0500752d8e___(v5, v3);
}
