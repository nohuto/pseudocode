/*
 * XREFs of sub_1800F6D60 @ 0x1800F6D60
 * Callers:
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800F6D60(__int64 *a1)
{
  __int64 v2; // rax

  v2 = sub_180114470(2120LL, &unk_180704D38);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 2064) = 0LL;
    *(_QWORD *)(v2 + 2072) = 0LL;
    *(_QWORD *)(v2 + 2080) = 0LL;
    *(_BYTE *)(v2 + 2088) = 0;
    *(_QWORD *)(v2 + 2096) = 0LL;
    *(_QWORD *)(v2 + 2104) = 0LL;
    *(_DWORD *)(v2 + 2112) = 1;
    *(_WORD *)v2 = 0;
    *(_WORD *)(v2 + 520) = 0;
    *(_WORD *)(v2 + 1040) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0 ? 0x8007000E : 0;
}
