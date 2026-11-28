/*
 * XREFs of sub_180359634 @ 0x180359634
 * Callers:
 *     sub_180359748 @ 0x180359748 (sub_180359748.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 (**__fastcall sub_180359634(__int64 a1))(void)
{
  __int64 (**result)(void); // rax

  *(_QWORD *)a1 = off_1805E0CC8;
  *(_QWORD *)(a1 + 8) = off_1805E0D18;
  *(_QWORD *)(a1 + 16) = off_1805E0D40;
  *(_QWORD *)(a1 + 24) = off_1805E0CE8;
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  sub_180035558((__int64 *)(a1 + 64));
  sub_180034C40((__int64 *)(a1 + 48));
  result = off_1805CBBF0;
  *(_QWORD *)(a1 + 24) = off_1805CBBF0;
  return result;
}
