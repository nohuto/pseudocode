/*
 * XREFs of sub_1800F55CC @ 0x1800F55CC
 * Callers:
 *     sub_1800F4250 @ 0x1800F4250 (sub_1800F4250.c)
 *     sub_1800F4370 @ 0x1800F4370 (sub_1800F4370.c)
 *     sub_1800F44EC @ 0x1800F44EC (sub_1800F44EC.c)
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_1800F4BA4 @ 0x1800F4BA4 (sub_1800F4BA4.c)
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F4CC4 @ 0x1800F4CC4 (sub_1800F4CC4.c)
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     sub_180360ACC @ 0x180360ACC (sub_180360ACC.c)
 *     sub_180360BB0 @ 0x180360BB0 (sub_180360BB0.c)
 *     sub_180360CB0 @ 0x180360CB0 (sub_180360CB0.c)
 *     sub_180360D10 @ 0x180360D10 (sub_180360D10.c)
 *     sub_180360D98 @ 0x180360D98 (sub_180360D98.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 *     sub_180360FF0 @ 0x180360FF0 (sub_180360FF0.c)
 *     sub_1803612E0 @ 0x1803612E0 (sub_1803612E0.c)
 *     sub_1803614A4 @ 0x1803614A4 (sub_1803614A4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F55CC(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  return result;
}
