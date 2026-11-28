/*
 * XREFs of ?GetTheme@CFolderTypeDescription@@UAGJPAPAG@Z @ 0x698B5A80
 * Callers:
 *     ?_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69947B4B (-_Exec@CDefView@@AAEJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_ef432898bf729ece4cc1cfe8780a62f9___ @ 0x6998732D (CSRWLockResourceGuardBase--ExecuteReader__lambda_ef432898bf729ece4cc1cfe8780a62f9___.c)
 */

int __stdcall CFolderTypeDescription::GetTheme(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  unsigned __int16 **v4; // [esp+8h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[0] = this;
  *a2 = 0;
  v5[2] = this;
  v5[1] = (char *)this + 12;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_ef432898bf729ece4cc1cfe8780a62f9___(v5, v3);
}
