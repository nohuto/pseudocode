/*
 * XREFs of sub_1800BD874 @ 0x1800BD874
 * Callers:
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BD874(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805C0D98;
  *(_QWORD *)(a1 + 16) = off_1805C0D68;
  *(_QWORD *)(a1 + 24) = off_1805C0CC8;
  *(_QWORD *)(a1 + 32) = off_1805C0CA8;
  *(_QWORD *)(a1 + 40) = off_1805C0C88;
  *(_QWORD *)(a1 + 48) = off_1805C0C50;
  *(_QWORD *)(a1 + 56) = off_1805C0C28;
  *(_QWORD *)(a1 + 64) = off_1805C0C08;
  *(_QWORD *)(a1 + 72) = off_1805C0BE8;
  *(_QWORD *)(a1 + 80) = off_1805C0BC8;
  *(_QWORD *)(a1 + 88) = off_1805C0BC0;
  *(_QWORD *)(a1 + 112) = off_1805C0B90;
  result = a1;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  return result;
}
