/*
 * XREFs of sub_1800B884C @ 0x1800B884C
 * Callers:
 *     sub_1800B86EC @ 0x1800B86EC (sub_1800B86EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B884C(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax

  v3 = a1 + 8;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 8) = &off_1805D5428;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( a2 )
    v3 = a2;
  *(_DWORD *)(a1 + 120) = a3;
  *(_QWORD *)(a1 + 24) = v3;
  *(_QWORD *)a1 = off_1805BFF30;
  *(_QWORD *)(a1 + 32) = off_1805BFE90;
  *(_QWORD *)(a1 + 40) = off_1805BFE60;
  *(_QWORD *)(a1 + 48) = off_1805BFE40;
  *(_QWORD *)(a1 + 56) = off_1805BFE20;
  *(_QWORD *)(a1 + 64) = off_1805BFE00;
  *(_QWORD *)(a1 + 72) = off_1805BFDE0;
  *(_QWORD *)(a1 + 80) = off_1805BFDC0;
  *(_QWORD *)(a1 + 88) = off_1805BFD88;
  *(_QWORD *)(a1 + 96) = off_1805BFD68;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_OWORD *)(a1 + 184) = 0LL;
  *(_OWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_OWORD *)(a1 + 144) = 0LL;
  *(_OWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  return a1;
}
