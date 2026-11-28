/*
 * XREFs of sub_1800E7008 @ 0x1800E7008
 * Callers:
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 *     sub_18054C310 @ 0x18054C310 (sub_18054C310.c)
 *     sub_18054C760 @ 0x18054C760 (sub_18054C760.c)
 *     sub_18054CB00 @ 0x18054CB00 (sub_18054CB00.c)
 *     sub_18054E060 @ 0x18054E060 (sub_18054E060.c)
 *     sub_1805505EC @ 0x1805505EC (sub_1805505EC.c)
 *     sub_180552300 @ 0x180552300 (sub_180552300.c)
 * Callees:
 *     sub_1800E709C @ 0x1800E709C (sub_1800E709C.c)
 *     sub_1800E711C @ 0x1800E711C (sub_1800E711C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

__int64 __fastcall sub_1800E7008(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // edi

  v8 = sub_180114470(160LL, &unk_180704D38);
  if ( v8 )
    v9 = sub_1800E711C(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_1800E709C(v9, a2, a3);
    if ( v10 < 0 )
      sub_1805514B0(v9);
    else
      *a4 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
