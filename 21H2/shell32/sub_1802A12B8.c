/*
 * XREFs of sub_1802A12B8 @ 0x1802A12B8
 * Callers:
 *     sub_1802A31D0 @ 0x1802A31D0 (sub_1802A31D0.c)
 * Callees:
 *     sub_180089930 @ 0x180089930 (sub_180089930.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A33D0 @ 0x1802A33D0 (sub_1802A33D0.c)
 */

__int64 __fastcall sub_1802A12B8(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi

  v4 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1) )
    a2 = 1;
  if ( a2 || *(_DWORD *)(a1 + 68) < *(_DWORD *)(a1 + 72) )
    v4 = sub_1802A33D0(a1, a2);
  else
    sub_180089930(*(_QWORD *)(a1 + 48), 1);
  *(_DWORD *)(a1 + 68) = 0;
  return v4;
}
