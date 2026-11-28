/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UAGJPAW4FTVS_PERSIST_TYPE@@@Z @ 0x698B5AE0
 * Callers:
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_2fc88bc417ccf82f28fe6e04849770df___ @ 0x69986BCE (CSRWLockResourceGuardBase--ExecuteReader__lambda_2fc88bc417ccf82f28fe6e04849770df___.c)
 */

int __stdcall CFolderTypeDescription::GetViewSettingsPersistence(
        CFolderTypeDescription *this,
        enum FTVS_PERSIST_TYPE *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  enum FTVS_PERSIST_TYPE *v4; // [esp+8h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[1] = this;
  *(_DWORD *)a2 = 1;
  v5[2] = this;
  v5[1] = (char *)this + 12;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_2fc88bc417ccf82f28fe6e04849770df___(v5, v3);
}
