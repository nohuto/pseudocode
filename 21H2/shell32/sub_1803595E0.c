/*
 * XREFs of sub_1803595E0 @ 0x1803595E0
 * Callers:
 *     sub_18035C8B0 @ 0x18035C8B0 (sub_18035C8B0.c)
 *     sub_18035C9E4 @ 0x18035C9E4 (sub_18035C9E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803595E0(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805E0CC8;
  *(_QWORD *)(a1 + 8) = off_1805E0D18;
  *(_QWORD *)(a1 + 16) = off_1805E0D40;
  *(_QWORD *)(a1 + 24) = off_1805E0CE8;
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
