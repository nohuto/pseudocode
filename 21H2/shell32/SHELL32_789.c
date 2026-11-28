/*
 * XREFs of SHELL32_789 @ 0x1802C7930
 * Callers:
 *     sub_1803D4440 @ 0x1803D4440 (sub_1803D4440.c)
 *     sub_1803E4C30 @ 0x1803E4C30 (sub_1803E4C30.c)
 *     sub_1804A4030 @ 0x1804A4030 (sub_1804A4030.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C7724 @ 0x1802C7724 (sub_1802C7724.c)
 *     sub_1802C7768 @ 0x1802C7768 (sub_1802C7768.c)
 */

__int64 __fastcall SHELL32_789(__int64 a1, const ITEMIDLIST *a2, __int64 *a3, _QWORD *a4)
{
  int v7; // ebx
  IShellFolder *v8; // r11
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = sub_1802C7724(a3);
  if ( v7 >= 0 )
  {
    v7 = SHCreateItemWithParent(0LL, v8, a2, &riid, &ppvItem);
    if ( v7 >= 0 )
    {
      v7 = sub_1802C7768((__int64)ppvItem, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    }
  }
  return (unsigned int)v7;
}
