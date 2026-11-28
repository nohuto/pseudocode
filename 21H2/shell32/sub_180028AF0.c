/*
 * XREFs of sub_180028AF0 @ 0x180028AF0
 * Callers:
 *     sub_1800289D0 @ 0x1800289D0 (sub_1800289D0.c)
 * Callees:
 *     sub_180028B74 @ 0x180028B74 (sub_180028B74.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180028AF0(__int64 a1, __int64 a2)
{
  _BOOL8 v4; // r8
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 384LL))(a1, v6);
  v4 = (int)a2 < v6[0] || SHIDWORD(a2) < v6[1];
  return sub_180028B74(a1, 2 * v4, v4);
}
