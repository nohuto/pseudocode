/*
 * XREFs of sub_1804EDE1C @ 0x1804EDE1C
 * Callers:
 *     sub_1804EE5A0 @ 0x1804EE5A0 (sub_1804EE5A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804EDE1C(__int64 a1)
{
  HRESULT v2; // eax

  *(_QWORD *)a1 = &off_1805CEFE0;
  *(_QWORD *)a1 = off_1805F0E58;
  *(_QWORD *)(a1 + 24) = off_1805F0E30;
  *(_QWORD *)(a1 + 32) = off_1805F0EB8;
  *(_QWORD *)(a1 + 40) = off_1805F0E80;
  *(_QWORD *)(a1 + 48) = off_1805F0E08;
  *(_OWORD *)(a1 + 8) = xmmword_180624C90;
  *(_DWORD *)(a1 + 56) = 1;
  v2 = OleInitialize(0LL);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = v2;
  return a1;
}
