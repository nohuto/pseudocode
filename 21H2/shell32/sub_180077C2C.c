/*
 * XREFs of sub_180077C2C @ 0x180077C2C
 * Callers:
 *     sub_180077768 @ 0x180077768 (sub_180077768.c)
 *     sub_18043E120 @ 0x18043E120 (sub_18043E120.c)
 * Callees:
 *     sub_180077C70 @ 0x180077C70 (sub_180077C70.c)
 */

__int64 __fastcall sub_180077C2C(__int64 a1)
{
  char v2; // al

  v2 = sub_180077C70();
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 416) + 176LL))(
           *(_QWORD *)(a1 + 416),
           0x200000LL,
           v2 == 0 ? 0x200000 : 0);
}
