/*
 * XREFs of sub_1802B42C0 @ 0x1802B42C0
 * Callers:
 *     sub_1802B5D50 @ 0x1802B5D50 (sub_1802B5D50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B42C0(__int64 a1)
{
  signed __int32 v1; // eax

  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805DA140;
  *(_QWORD *)(a1 + 8) = off_1805DA1B0;
  *(_QWORD *)(a1 + 16) = off_1805DA178;
  *(_QWORD *)(a1 + 24) = off_1805DA218;
  *(_QWORD *)(a1 + 32) = off_1805DA1E8;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_OWORD *)(a1 + 108) = xmmword_180657A70;
  v1 = _InterlockedExchangeAdd(&dword_180706890, 1u);
  *(_DWORD *)(a1 + 100) = -1;
  *(_DWORD *)(a1 + 124) = v1 + 1;
  return a1;
}
