/*
 * XREFs of sub_180013D10 @ 0x180013D10
 * Callers:
 *     sub_180154030 @ 0x180154030 (sub_180154030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180429354 @ 0x180429354 (sub_180429354.c)
 */

__int64 __fastcall sub_180013D10(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi

  v1 = a1 - 64;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 120LL))(a1 - 64);
  if ( v2 >= 0 && (*(_BYTE *)(v1 + 204) & 2) != 0 )
    sub_180429354(v1);
  return (unsigned int)v2;
}
