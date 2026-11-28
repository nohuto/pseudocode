/*
 * XREFs of sub_1803203A4 @ 0x1803203A4
 * Callers:
 *     sub_18031FB98 @ 0x18031FB98 (sub_18031FB98.c)
 *     sub_180320370 @ 0x180320370 (sub_180320370.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803203A4(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = off_1805DDE10;
  *(_QWORD *)(a1 + 16) = off_1805DDD90;
  *(IID *)(a1 + 28) = stru_180625EE0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 512LL;
  *(_OWORD *)(a1 + 80) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 16);
  return a1;
}
