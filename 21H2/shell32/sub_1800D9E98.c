/*
 * XREFs of sub_1800D9E98 @ 0x1800D9E98
 * Callers:
 *     sub_1800D9BA0 @ 0x1800D9BA0 (sub_1800D9BA0.c)
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D9F0C @ 0x1800D9F0C (sub_1800D9F0C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800D9E98()
{
  unsigned int v0; // ebx
  __int16 v2; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  ppv = 0LL;
  if ( (int)sub_1800D9F0C(&ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    LOBYTE(v0) = v2 != 0;
  }
  sub_1800056F0((__int64 *)&ppv);
  return v0;
}
