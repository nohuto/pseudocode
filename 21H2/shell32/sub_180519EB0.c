/*
 * XREFs of sub_180519EB0 @ 0x180519EB0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180519EB0(RTL_SRWLOCK *a1, IShellFolder *a2, const ITEMIDLIST *a3)
{
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  if ( SHCreateItemWithParent(0LL, a2, a3, &stru_18061F1E8, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppvItem + 152LL))(
           ppvItem,
           &key,
           &v6) >= 0
      && v6 )
    {
      AcquireSRWLockExclusive(a1 + 73);
      a1[2].Ptr = (char *)a1[2].Ptr + v6;
      ReleaseSRWLockExclusive(a1 + 73);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return 0LL;
}
