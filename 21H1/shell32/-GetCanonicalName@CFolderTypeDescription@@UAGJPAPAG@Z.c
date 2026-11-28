/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5C40
 * Callers:
 *     ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4 (-CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z.c)
 *     ?_FindFolderTypeFromCanonicalNameCB@@YGHPBU_GUID@@PBQAUIFolderTypeDescription@@PAX@Z @ 0x698B5BC0 (-_FindFolderTypeFromCanonicalNameCB@@YGHPBU_GUID@@PBQAUIFolderTypeDescription@@PAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3e6592e6d54c75b65a28556f20abf3da___ @ 0x69986D37 (CSRWLockResourceGuardBase--ExecuteReader__lambda_3e6592e6d54c75b65a28556f20abf3da___.c)
 */

int __stdcall CFolderTypeDescription::GetCanonicalName(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  unsigned __int16 **v4; // [esp+8h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = 0;
  v5[2] = this;
  v5[1] = (char *)this + 12;
  v5[0] = &CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_3e6592e6d54c75b65a28556f20abf3da___(v5, v3);
}
