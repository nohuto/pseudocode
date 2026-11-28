/*
 * XREFs of sub_1802EC9F0 @ 0x1802EC9F0
 * Callers:
 *     sub_180157C20 @ 0x180157C20 (sub_180157C20.c)
 *     sub_180157C30 @ 0x180157C30 (sub_180157C30.c)
 *     sub_1802EC820 @ 0x1802EC820 (sub_1802EC820.c)
 *     sub_1802ECA40 @ 0x1802ECA40 (sub_1802ECA40.c)
 *     sub_180408BA0 @ 0x180408BA0 (sub_180408BA0.c)
 *     sub_180409E10 @ 0x180409E10 (sub_180409E10.c)
 * Callees:
 *     sub_1801217A4 @ 0x1801217A4 (sub_1801217A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802EC9F0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // r10
  unsigned int v3; // ebx

  v1 = sub_1801217A4((volatile signed __int32 *)(a1 + 68));
  v3 = v1;
  if ( (*(_BYTE *)(v2 + 88) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return v3;
}
