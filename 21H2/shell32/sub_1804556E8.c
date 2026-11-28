/*
 * XREFs of sub_1804556E8 @ 0x1804556E8
 * Callers:
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 *     sub_180211F00 @ 0x180211F00 (sub_180211F00.c)
 *     sub_18021C27C @ 0x18021C27C (sub_18021C27C.c)
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180455B70 @ 0x180455B70 (sub_180455B70.c)
 */

__int64 __fastcall sub_1804556E8(IUnknown *punkSite, int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = sub_18008A994((__int64)punkSite, a2 != 0 ? -2147483647 : 1, 1, &stru_18061F440, &v8);
  if ( v6 >= 0 )
  {
    v6 = sub_180455B70(punkSite, (__int64)a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
