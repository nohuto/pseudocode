/*
 * XREFs of sub_1800F319C @ 0x1800F319C
 * Callers:
 *     sub_1800F2FC4 @ 0x1800F2FC4 (sub_1800F2FC4.c)
 *     sub_1800F30C0 @ 0x1800F30C0 (sub_1800F30C0.c)
 *     sub_1803D644C @ 0x1803D644C (sub_1803D644C.c)
 *     sub_1803F3060 @ 0x1803F3060 (sub_1803F3060.c)
 *     sub_18050DBC0 @ 0x18050DBC0 (sub_18050DBC0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800BA6E8 @ 0x1800BA6E8 (sub_1800BA6E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F319C(const ITEMIDLIST *a1, __int128 *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = xmmword_180622270;
  v3 = SHCreateItemFromIDList(a1, &riid, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_1800BA6E8((IUnknown *)ppv, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
