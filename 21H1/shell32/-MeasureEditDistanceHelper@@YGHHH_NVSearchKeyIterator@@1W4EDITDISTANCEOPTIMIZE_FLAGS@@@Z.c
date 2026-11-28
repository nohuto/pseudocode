/*
 * XREFs of ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5
 * Callers:
 *     ?IsEditDistanceMatch@@YG_NHVSearchKeyIterator@@0PAH@Z @ 0x69CF5343 (-IsEditDistanceMatch@@YG_NHVSearchKeyIterator@@0PAH@Z.c)
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     ?Next@SearchKeyIterator@@QAEXXZ @ 0x69CABDC0 (-Next@SearchKeyIterator@@QAEXXZ.c)
 *     ?IsEnd@SearchKeyIterator@@QBE_NXZ @ 0x69CF5391 (-IsEnd@SearchKeyIterator@@QBE_NXZ.c)
 *     ?IsEqual@SearchKeyIterator@@QBE_NABV1@@Z @ 0x69CF53A2 (-IsEqual@SearchKeyIterator@@QBE_NABV1@@Z.c)
 *     ?MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x69CF53D5 (-MeasureEditDistanceHelper@@YGHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 */

int __userpurge MeasureEditDistanceHelper@<eax>(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>,
        char a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15)
{
  int v16; // edx
  int v17; // esi
  const struct SearchKeyIterator *v18; // ecx
  int v19; // edi
  int v20; // eax
  char v21; // cl
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // edx
  _DWORD v27[5]; // [esp-2Ch] [ebp-70h] BYREF
  _DWORD v28[5]; // [esp-18h] [ebp-5Ch] BYREF
  _BYTE v29[20]; // [esp+Ch] [ebp-38h] BYREF
  _BYTE v30[20]; // [esp+20h] [ebp-24h] BYREF
  int v31; // [esp+34h] [ebp-10h]
  int v32; // [esp+38h] [ebp-Ch]
  int v33; // [esp+3Ch] [ebp-8h]
  bool IsEqual; // [esp+42h] [ebp-2h]
  char v35; // [esp+43h] [ebp-1h]

  v31 = a3;
  v35 = 0;
  qmemcpy(v30, &a5, sizeof(v30));
  v16 = 0x7FFFFFFF;
  qmemcpy(v29, &a10, sizeof(v29));
  v17 = a3;
  v33 = 0x7FFFFFFF;
  if ( a2 <= a3 )
  {
    LOBYTE(a1) = a4;
    v32 = a1;
    do
    {
      if ( a2 >= v16
        || SearchKeyIterator::IsEnd((SearchKeyIterator *)&a5)
        || SearchKeyIterator::IsEnd((SearchKeyIterator *)&a10) )
      {
        break;
      }
      v19 = (unsigned __int8)v32 + 1;
      IsEqual = SearchKeyIterator::IsEqual((SearchKeyIterator *)&a5, v18);
      if ( IsEqual )
      {
        v35 = 0;
      }
      else
      {
        if ( v35 )
        {
          if ( !SearchKeyIterator::IsEqual((SearchKeyIterator *)&a10, (const struct SearchKeyIterator *)v30)
            || !SearchKeyIterator::IsEqual((SearchKeyIterator *)&a5, (const struct SearchKeyIterator *)v29) )
          {
            a2 += v19;
          }
          v35 = 0;
        }
        else
        {
          a2 += v19;
          v35 = 1;
        }
        qmemcpy(v30, &a5, sizeof(v30));
        qmemcpy(v29, &a10, sizeof(v29));
        v17 = v31;
      }
      SearchKeyIterator::Next((SearchKeyIterator *)&a5);
      SearchKeyIterator::Next((SearchKeyIterator *)&a10);
      LOBYTE(v20) = !IsEqual;
      v32 = v20;
      if ( IsEqual )
        goto LABEL_30;
      v21 = a15;
      if ( (a15 & 1) != 0 )
      {
        qmemcpy(v28, &a10, sizeof(v28));
        qmemcpy(v27, v30, sizeof(v27));
        v17 = v31;
        v22 = MeasureEditDistanceHelper(
                v31,
                v20,
                v27[0],
                v27[1],
                v27[2],
                v27[3],
                v27[4],
                v28[0],
                v28[1],
                v28[2],
                v28[3],
                v28[4],
                1);
        v23 = v22;
        if ( v22 == a2 )
          break;
        if ( v22 <= a2 || v22 > v17 )
        {
          v20 = v32;
        }
        else
        {
          v20 = v32;
          if ( v33 >= v23 )
            v33 = v23;
        }
        v21 = a15;
      }
      if ( (v21 & 2) == 0 )
      {
LABEL_30:
        v16 = v33;
      }
      else
      {
        qmemcpy(v28, v29, sizeof(v28));
        qmemcpy(v27, &a5, sizeof(v27));
        v17 = v31;
        v24 = MeasureEditDistanceHelper(
                v31,
                v20,
                v27[0],
                v27[1],
                v27[2],
                v27[3],
                v27[4],
                v28[0],
                v28[1],
                v28[2],
                v28[3],
                v28[4],
                2);
        v16 = v33;
        if ( v24 == a2 )
          break;
        if ( v24 > a2 && v24 <= v17 && v33 >= v24 )
        {
          v16 = v24;
          v33 = v24;
        }
      }
      a15 = 3;
    }
    while ( a2 <= v17 );
  }
  if ( SearchKeyIterator::IsEnd((SearchKeyIterator *)&a10)
    && (!SearchKeyIterator::IsEnd((SearchKeyIterator *)&a5) || !a2) )
  {
    a2 = v17 + 1;
  }
  if ( a2 >= v25 )
    return v25;
  return a2;
}
