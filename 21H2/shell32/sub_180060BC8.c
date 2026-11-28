/*
 * XREFs of sub_180060BC8 @ 0x180060BC8
 * Callers:
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_180097750 @ 0x180097750 (sub_180097750.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18029B4BC @ 0x18029B4BC (sub_18029B4BC.c)
 */

__int64 __fastcall sub_180060BC8(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_180114470(56LL, &unk_180704D38);
  if ( v3 )
  {
    *(_OWORD *)v3 = 0LL;
    *(_OWORD *)(v3 + 16) = 0LL;
    *(_OWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 48) = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_18004BD04(&pidl.mkid.cb, (__int64 *)(v3 + 8));
    if ( v2 < 0 )
      sub_18029B4BC((LPVOID)v3);
    else
      *a1 = v3;
  }
  return (unsigned int)v2;
}
