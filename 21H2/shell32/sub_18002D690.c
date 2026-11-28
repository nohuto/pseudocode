/*
 * XREFs of sub_18002D690 @ 0x18002D690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002D830 @ 0x18002D830 (sub_18002D830.c)
 *     sub_18002D854 @ 0x18002D854 (sub_18002D854.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002D690(__int64 a1)
{
  __int64 v1; // rdi
  IShellFolder *v2; // rdx
  HRESULT v3; // ebx
  const ITEMIDLIST *v4; // r8
  void *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 - 40;
  v3 = sub_18002D830(a1 - 40);
  if ( v3 >= 0 )
  {
    v3 = SHCreateItemWithParent(0LL, v2, v4, &stru_18061F1E8, &ppvItem);
    if ( v3 >= 0 )
    {
      sub_18002D854(v1, ppvItem);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    }
  }
  return (unsigned int)v3;
}
