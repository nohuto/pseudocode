/*
 * XREFs of ?IsEditDistanceMatch@@YG_NHVSearchKeyIterator@@0PAH@Z @ 0x69CF5343
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z @ 0x69CABCE3 (-IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z.c)
 * Callees:
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

bool __fastcall IsEditDistanceMatch(
        int a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  int v12; // ebx
  int v13; // eax
  _DWORD v15[5]; // [esp-2Ch] [ebp-3Ch] BYREF
  _DWORD v16[5]; // [esp-18h] [ebp-28h] BYREF
  int *v17; // [esp+Ch] [ebp-4h]

  v12 = a1;
  v17 = a2;
  if ( a1 >= 10 )
    v12 = 10;
  qmemcpy(v16, &a8, sizeof(v16));
  qmemcpy(v15, &a3, sizeof(v15));
  v13 = MeasureEditDistanceHelper(
          v12,
          0,
          v15[0],
          v15[1],
          v15[2],
          v15[3],
          v15[4],
          v16[0],
          v16[1],
          v16[2],
          v16[3],
          v16[4],
          3);
  *v17 = v13;
  return v13 <= v12;
}
