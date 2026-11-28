/*
 * XREFs of sub_1803B4B8C @ 0x1803B4B8C
 * Callers:
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1803B4A0C @ 0x1803B4A0C (sub_1803B4A0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803B4260 @ 0x1803B4260 (sub_1803B4260.c)
 *     sub_1803B4830 @ 0x1803B4830 (sub_1803B4830.c)
 */

__int64 __fastcall sub_1803B4B8C(LPCWCH lpString2, LPCWCH a2, __int16 *a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = sub_1803B4260((__int64 *)&stru_180625EE0, (__int64)lpString2, a3, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_1803B4830(lpString2, a2, v10, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
