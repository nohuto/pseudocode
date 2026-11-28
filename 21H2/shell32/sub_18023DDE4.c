/*
 * XREFs of sub_18023DDE4 @ 0x18023DDE4
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 *     sub_18021D4C8 @ 0x18021D4C8 (sub_18021D4C8.c)
 *     sub_18023DE44 @ 0x18023DE44 (sub_18023DE44.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18023DDE4(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
