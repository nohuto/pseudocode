/*
 * XREFs of sub_1803484B8 @ 0x1803484B8
 * Callers:
 *     sub_1803482A0 @ 0x1803482A0 (sub_1803482A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180348180 @ 0x180348180 (sub_180348180.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803484B8(const WCHAR *a1, __int64 a2, IBindCtx *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v9; // rdx
  int v10; // ebx
  LPBC v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v13 = 0LL;
  v10 = sub_18000C634(a1, 0, &riid, &v13);
  if ( v10 >= 0 )
  {
    v12 = 0LL;
    v10 = sub_180348180(a3, v9, a2, &v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(void *, LPBC, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 24LL))(
              v13,
              v12,
              a4,
              a5,
              a6);
    sub_1800056F0((__int64 *)&v12);
  }
  sub_180006170((__int64 *)&v13);
  return (unsigned int)v10;
}
