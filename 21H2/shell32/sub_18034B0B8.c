/*
 * XREFs of sub_18034B0B8 @ 0x18034B0B8
 * Callers:
 *     sub_18034B9F0 @ 0x18034B9F0 (sub_18034B9F0.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180445420 @ 0x180445420 (sub_180445420.c)
 *     sub_1804454C0 @ 0x1804454C0 (sub_1804454C0.c)
 *     sub_180446700 @ 0x180446700 (sub_180446700.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18034B0B8(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}
