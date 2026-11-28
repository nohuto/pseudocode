/*
 * XREFs of SHELL32_788 @ 0x1802C7890
 * Callers:
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C7724 @ 0x1802C7724 (sub_1802C7724.c)
 *     sub_1802C7768 @ 0x1802C7768 (sub_1802C7768.c)
 */

__int64 __fastcall SHELL32_788(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // ebx
  const ITEMIDLIST *v6; // r11
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1802C7724(a2);
  if ( v5 >= 0 )
  {
    v5 = SHCreateItemFromIDList(v6, &riid, &ppv);
    if ( v5 >= 0 )
    {
      v5 = sub_1802C7768((__int64)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
