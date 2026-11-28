/*
 * XREFs of sub_18013C4A8 @ 0x18013C4A8
 * Callers:
 *     sub_180147858 @ 0x180147858 (sub_180147858.c)
 *     sub_1801480C8 @ 0x1801480C8 (sub_1801480C8.c)
 * Callees:
 *     sub_18013BD10 @ 0x18013BD10 (sub_18013BD10.c)
 */

__int64 __fastcall sub_18013C4A8(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  sub_18013BD10(a1, (__int128 *)(a2 + 16), a3);
  return a1;
}
