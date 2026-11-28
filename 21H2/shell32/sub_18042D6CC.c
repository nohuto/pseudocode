/*
 * XREFs of sub_18042D6CC @ 0x18042D6CC
 * Callers:
 *     sub_18042F19C @ 0x18042F19C (sub_18042F19C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18042D6CC(__int64 a1)
{
  int v1; // eax
  char v2; // cl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000LL, &v4);
  v2 = 0;
  if ( v1 >= 0 )
    return (v4 & 0x40000) == 0;
  return v2;
}
