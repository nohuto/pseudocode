/*
 * XREFs of ?GetDefaultTopView@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59BB0
 * Callers:
 *     ?GetDefaultTopViewID@CFolderTypeDescription@@UAGJPAU_GUID@@@Z @ 0x69A59C10 (-GetDefaultTopViewID@CFolderTypeDescription@@UAGJPAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___ @ 0x69986C8C (CSRWLockResourceGuardBase--ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___.c)
 */

int __stdcall CFolderTypeDescription::GetDefaultTopView(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  _DWORD v4[3]; // [esp+0h] [ebp-20h] BYREF
  void **v5; // [esp+Ch] [ebp-14h] BYREF
  PSRWLOCK v6[3]; // [esp+10h] [ebp-10h] BYREF

  v5 = a3;
  v4[0] = this;
  *a3 = 0;
  v6[2] = this;
  v6[1] = this + 3;
  v4[1] = a2;
  v4[2] = &v5;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_3bebfc90b73c4f1e0a2edf17aea8456b___(v6, (int)v4);
}
