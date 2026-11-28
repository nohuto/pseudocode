/*
 * XREFs of sub_18010A35C @ 0x18010A35C
 * Callers:
 *     sub_18010A164 @ 0x18010A164 (sub_18010A164.c)
 *     sub_1801E1EB0 @ 0x1801E1EB0 (sub_1801E1EB0.c)
 *     sub_18027DE34 @ 0x18027DE34 (sub_18027DE34.c)
 *     sub_1802888C8 @ 0x1802888C8 (sub_1802888C8.c)
 *     sub_1802EE460 @ 0x1802EE460 (sub_1802EE460.c)
 *     sub_180319700 @ 0x180319700 (sub_180319700.c)
 *     sub_180346640 @ 0x180346640 (sub_180346640.c)
 *     sub_18037FCD0 @ 0x18037FCD0 (sub_18037FCD0.c)
 *     sub_180381860 @ 0x180381860 (sub_180381860.c)
 *     sub_1803BFBBC @ 0x1803BFBBC (sub_1803BFBBC.c)
 *     sub_1803D9800 @ 0x1803D9800 (sub_1803D9800.c)
 *     sub_180516350 @ 0x180516350 (sub_180516350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010A35C(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C5770;
  *(_QWORD *)(a1 + 16) = off_1805C5720;
  *(_QWORD *)(a1 + 24) = off_1805C56F8;
  *(_QWORD *)(a1 + 32) = off_1805C56D0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 52) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
