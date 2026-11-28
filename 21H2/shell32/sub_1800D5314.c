/*
 * XREFs of sub_1800D5314 @ 0x1800D5314
 * Callers:
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 * Callees:
 *     sub_180041A50 @ 0x180041A50 (sub_180041A50.c)
 *     sub_1800608EC @ 0x1800608EC (sub_1800608EC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 sub_1800D5314()
{
  unsigned int v0; // ebx
  _QWORD *v2; // rax
  __int64 v3; // rax

  v0 = 0;
  if ( !*(_QWORD *)&qword_180701B68 )
  {
    v2 = (_QWORD *)sub_180114470(40LL, &unk_180704D38);
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    *(_QWORD *)&qword_180701B68 = v2;
    if ( !v2 )
      return (unsigned int)-2147024882;
    if ( (int)sub_1800608EC((__int64)v2, 0x35u, 8, 4u, 8u, 0LL) < 0 )
    {
      if ( *(_QWORD *)&qword_180701B68 )
        sub_180041A50(*(void **)&qword_180701B68);
      v3 = 0LL;
      *(_QWORD *)&qword_180701B68 = 0LL;
    }
    else
    {
      v3 = *(_QWORD *)&qword_180701B68;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
