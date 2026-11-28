/*
 * XREFs of sub_18024C990 @ 0x18024C990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024C700 @ 0x18024C700 (sub_18024C700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024C990(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  v3 = (**a2)(a2, &xmmword_18061F9A8, &v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18024C700((_QWORD *)(a1 + 24), &v7);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 108;
  }
  else
  {
    v5 = 107;
  }
  sub_1800D1940(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assoclist.cpp",
    v3);
LABEL_7:
  sub_180006170(&v7);
  return v4;
}
