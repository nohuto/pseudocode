/*
 * XREFs of sub_1805423C8 @ 0x1805423C8
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180068C20 @ 0x180068C20 (sub_180068C20.c)
 *     sub_18044DB60 @ 0x18044DB60 (sub_18044DB60.c)
 *     sub_18044DF10 @ 0x18044DF10 (sub_18044DF10.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805423C8(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 888LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
