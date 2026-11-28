/*
 * XREFs of sub_180236B00 @ 0x180236B00
 * Callers:
 *     sub_180239240 @ 0x180239240 (sub_180239240.c)
 *     sub_180264D3C @ 0x180264D3C (sub_180264D3C.c)
 *     sub_18047E5A0 @ 0x18047E5A0 (sub_18047E5A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180236B00(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1) )
    return (unsigned int)-2147023673;
  return v1;
}
