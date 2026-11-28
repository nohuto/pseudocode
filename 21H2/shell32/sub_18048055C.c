/*
 * XREFs of sub_18048055C @ 0x18048055C
 * Callers:
 *     sub_1800D2334 @ 0x1800D2334 (sub_1800D2334.c)
 *     sub_1804CF434 @ 0x1804CF434 (sub_1804CF434.c)
 *     sub_1805972C4 @ 0x1805972C4 (sub_1805972C4.c)
 *     sub_18059792C @ 0x18059792C (sub_18059792C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047D29C @ 0x18047D29C (sub_18047D29C.c)
 *     sub_18047F5F8 @ 0x18047F5F8 (sub_18047F5F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048055C(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  sub_18047F5F8(&v7);
  v4 = sub_18047D29C(&v7, (__int128 *)&stru_180625EE0, &v6);
  if ( v4 >= 0 )
  {
    if ( *a1 )
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, a2, v7);
    else
      v4 = -2147024882;
  }
  sub_18047F5F8(&v7);
  return (unsigned int)v4;
}
