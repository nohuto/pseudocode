/*
 * XREFs of sub_18054C270 @ 0x18054C270
 * Callers:
 *     sub_18054AEF0 @ 0x18054AEF0 (sub_18054AEF0.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_18054E520 @ 0x18054E520 (sub_18054E520.c)
 *     sub_1805511B0 @ 0x1805511B0 (sub_1805511B0.c)
 *     sub_180551BE0 @ 0x180551BE0 (sub_180551BE0.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_1805526E0 @ 0x1805526E0 (sub_1805526E0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054BD78 @ 0x18054BD78 (sub_18054BD78.c)
 *     sub_18054C970 @ 0x18054C970 (sub_18054C970.c)
 *     sub_18054CF10 @ 0x18054CF10 (sub_18054CF10.c)
 *     sub_18054D030 @ 0x18054D030 (sub_18054D030.c)
 */

__int64 __fastcall sub_18054C270(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x70uLL);
  if ( v6 )
    v7 = sub_18054BD78((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18054C970(v7, a1, a2);
    if ( v5 >= 0 )
      v5 = sub_18054CF10(v7);
    sub_18054D030(v7);
  }
  return (unsigned int)v5;
}
