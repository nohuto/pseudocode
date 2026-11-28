/*
 * XREFs of sub_1802249FC @ 0x1802249FC
 * Callers:
 *     sub_180213A70 @ 0x180213A70 (sub_180213A70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802249FC(_QWORD *a1, _QWORD *a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(*(_QWORD *)*a1 + 56LL))(
         *a1,
         *a2,
         0x10000000LL,
         &v5);
  v3 = v5;
  if ( v2 < 0 )
    return 1;
  return v3;
}
