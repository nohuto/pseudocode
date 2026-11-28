/*
 * XREFs of sub_18058CF54 @ 0x18058CF54
 * Callers:
 *     sub_1801516F8 @ 0x1801516F8 (sub_1801516F8.c)
 *     sub_18058BADC @ 0x18058BADC (sub_18058BADC.c)
 *     sub_18058C360 @ 0x18058C360 (sub_18058C360.c)
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 *     sub_18058CD7C @ 0x18058CD7C (sub_18058CD7C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18057CB80 @ 0x18057CB80 (sub_18057CB80.c)
 *     sub_18058BFE8 @ 0x18058BFE8 (sub_18058BFE8.c)
 */

__int64 __fastcall sub_18058CF54(int a1, __int64 *a2)
{
  unsigned int v2; // edi
  _DWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = sub_180114470(0x10uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    v5[2] = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_18057CB80(a1, 0LL);
    *(_QWORD *)v6 = v7;
    if ( v7 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    else
    {
      v2 = -2147024882;
    }
    sub_18058BFE8(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
