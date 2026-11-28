/*
 * XREFs of sub_180216A9C @ 0x180216A9C
 * Callers:
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 */

__int64 __fastcall sub_180216A9C(__int64 a1)
{
  int v2; // eax

  v2 = sub_1800769C8(*(_QWORD *)(a1 + 1304));
  *(_DWORD *)(a1 + 1368) |= 0x20000u;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 1304) + 72LL))(
           *(_QWORD *)(a1 + 1304),
           0x20000LL,
           v2 ^ 0x20000u);
}
