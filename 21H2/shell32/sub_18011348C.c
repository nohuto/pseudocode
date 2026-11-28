/*
 * XREFs of sub_18011348C @ 0x18011348C
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 *     sub_1804F5CD0 @ 0x1804F5CD0 (sub_1804F5CD0.c)
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 */

void __fastcall sub_18011348C(__int64 a1)
{
  __int64 v2; // rcx

  if ( !*(_BYTE *)(a1 + 1087) )
  {
    KillTimer(*(HWND *)(a1 + 8), 1uLL);
    if ( sub_180068B1C(a1) )
    {
      v2 = *(_QWORD *)(a1 + 1040);
      *(_BYTE *)(v2 + 56) &= 0xCFu;
      sub_1800D12AC(v2, 0LL);
    }
  }
  *(_BYTE *)(a1 + 1087) = 1;
}
