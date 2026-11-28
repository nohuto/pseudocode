/*
 * XREFs of sub_1802358B4 @ 0x1802358B4
 * Callers:
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 */

__int64 __fastcall sub_1802358B4(const ITEMIDLIST *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v6 = 0;
  if ( a1 && a1->mkid.cb && SHCreateItemFromIDList(a1, &riid, &ppv) >= 0 )
  {
    v3 = sub_18020E6C4((__int64)ppv, v2, &v6);
    v4 = v6;
    if ( v3 < 0 )
      v4 = 0;
    v1 = v4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
