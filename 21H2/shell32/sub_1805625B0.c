/*
 * XREFs of sub_1805625B0 @ 0x1805625B0
 * Callers:
 *     sub_180570710 @ 0x180570710 (sub_180570710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053D140 @ 0x18053D140 (sub_18053D140.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 */

__int64 __fastcall sub_1805625B0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 368) |= 0x100400u;
  sub_180564CFC(a1);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 136LL))(a1);
  if ( a3 )
  {
    if ( (*(_DWORD *)(a1 + 368) & 0x40000) != 0 )
      return sub_18053D140(a1 + 184, *(HWND *)(a1 + 240));
  }
  return result;
}
