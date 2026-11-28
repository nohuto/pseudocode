/*
 * XREFs of sub_180451F24 @ 0x180451F24
 * Callers:
 *     sub_1804507B0 @ 0x1804507B0 (sub_1804507B0.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 * Callees:
 *     sub_1800C268C @ 0x1800C268C (sub_1800C268C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180451F24(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi

  *(_OWORD *)a3 = 0LL;
  v5 = sub_1800C268C(a2, a1, *(_QWORD *)(a1 + 64), (_DWORD *)(a3 + 8));
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a3 + 12) = 1;
    *(_QWORD *)a3 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v5;
}
