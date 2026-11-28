/*
 * XREFs of sub_1800BB58C @ 0x1800BB58C
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BB58C(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_18001757C((__int64 *)&v6);
  if ( (int)sub_1800BB62C(*(LPCITEMIDLIST *)(a1 + 80)) < 0 || (v4 = (**v6)(v6, &stru_180620E10, a2), v4 < 0) )
    v4 = -2147023741;
  sub_18001757C((__int64 *)&v6);
  return (unsigned int)v4;
}
