/*
 * XREFs of sub_1804AE8D8 @ 0x1804AE8D8
 * Callers:
 *     sub_1804AA6F0 @ 0x1804AA6F0 (sub_1804AA6F0.c)
 *     sub_1804AA990 @ 0x1804AA990 (sub_1804AA990.c)
 *     sub_1804AAC60 @ 0x1804AAC60 (sub_1804AAC60.c)
 *     sub_1804AAD10 @ 0x1804AAD10 (sub_1804AAD10.c)
 *     sub_1804AAFA0 @ 0x1804AAFA0 (sub_1804AAFA0.c)
 *     sub_1804AB0D0 @ 0x1804AB0D0 (sub_1804AB0D0.c)
 *     sub_1804AB300 @ 0x1804AB300 (sub_1804AB300.c)
 *     sub_1804AB4A0 @ 0x1804AB4A0 (sub_1804AB4A0.c)
 *     sub_1804AB870 @ 0x1804AB870 (sub_1804AB870.c)
 *     sub_1804ABDB0 @ 0x1804ABDB0 (sub_1804ABDB0.c)
 *     sub_1804ABE50 @ 0x1804ABE50 (sub_1804ABE50.c)
 *     sub_1804AC3B0 @ 0x1804AC3B0 (sub_1804AC3B0.c)
 *     sub_1804AC700 @ 0x1804AC700 (sub_1804AC700.c)
 *     sub_1804AC840 @ 0x1804AC840 (sub_1804AC840.c)
 *     sub_1804ACCB0 @ 0x1804ACCB0 (sub_1804ACCB0.c)
 *     sub_1804ACD40 @ 0x1804ACD40 (sub_1804ACD40.c)
 *     sub_1804ACDD0 @ 0x1804ACDD0 (sub_1804ACDD0.c)
 *     sub_1804ACEC0 @ 0x1804ACEC0 (sub_1804ACEC0.c)
 *     sub_1804AD7D0 @ 0x1804AD7D0 (sub_1804AD7D0.c)
 *     sub_1804AD960 @ 0x1804AD960 (sub_1804AD960.c)
 *     sub_1804ADA10 @ 0x1804ADA10 (sub_1804ADA10.c)
 *     sub_1804ADAC0 @ 0x1804ADAC0 (sub_1804ADAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804AE8D8(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_1804AE404(a1, a2);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 136))(*(_QWORD *)(a1 + 136), a2, a3);
  return result;
}
