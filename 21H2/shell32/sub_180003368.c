/*
 * XREFs of sub_180003368 @ 0x180003368
 * Callers:
 *     sub_180003130 @ 0x180003130 (sub_180003130.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180003368(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)sub_1800A5240(a1, &v4, 0LL) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v3);
  v1 = v3;
  sub_180006170(&v4);
  return v1;
}
