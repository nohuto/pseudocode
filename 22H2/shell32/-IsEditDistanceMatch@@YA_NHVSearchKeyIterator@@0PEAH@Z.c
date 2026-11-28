/*
 * XREFs of ?IsEditDistanceMatch@@YA_NHVSearchKeyIterator@@0PEAH@Z @ 0x18058540C
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180527BC8 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 * Callees:
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x1805854C8 (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

bool __fastcall IsEditDistanceMatch(int a1, __int128 *a2, __int128 *a3, int *a4)
{
  __int64 v4; // xmm1_8
  int v5; // ebx
  __int128 v6; // xmm0
  __int64 v7; // xmm1_8
  int v9; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h]

  v4 = *((_QWORD *)a3 + 2);
  v5 = a1;
  v11 = *a3;
  v6 = *a2;
  if ( a1 >= 10 )
    v5 = 10;
  v12 = v4;
  v7 = *((_QWORD *)a2 + 2);
  v13 = v6;
  v14 = v7;
  v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int128 *, __int128 *, int))MeasureEditDistanceHelper)(
         (unsigned int)v5,
         0LL,
         0LL,
         &v13,
         &v11,
         3);
  *a4 = v9;
  return v9 <= v5;
}
