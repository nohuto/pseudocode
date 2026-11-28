/*
 * XREFs of ?_CheckLocation@CCheckSaveLocationTask@@IEAAJXZ @ 0x180522398
 * Callers:
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x180522B40 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     IsValidSaveLocationUsingFlags @ 0x18051FC8C (IsValidSaveLocationUsingFlags.c)
 */

__int64 __fastcall CCheckSaveLocationTask::_CheckLocation(LPCITEMIDLIST *this)
{
  int valid; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  valid = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( valid >= 0 )
  {
    valid = IsValidSaveLocationUsingFlags((struct IShellItem *)ppv, 3 - (unsigned int)(*((_DWORD *)this + 12) != 1));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)valid;
}
