/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180504B6C
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1804FF71C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180502678 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  unsigned int v7; // edx
  unsigned __int8 v8; // r9
  double v9; // xmm2_8
  int v10; // edi
  unsigned __int8 v11; // r8
  unsigned __int8 v12; // r10
  unsigned __int8 v13; // al
  unsigned int v14; // edx
  unsigned __int8 v15; // cl
  int v16; // ebx
  unsigned __int8 v17; // al
  int v18; // r11d
  unsigned __int8 v19; // r9
  unsigned __int8 v20; // al
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // al

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)a1 + 6) )
      {
        if ( MulDiv(*((_DWORD *)a1 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v7 = (unsigned __int8)(int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6)) | ((((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8) | (unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6))) << 8);
          v8 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v9 = (double)*((int *)a2 + 6);
          v10 = (unsigned __int8)(int)(*((double *)a2 + 2) / v9) | ((((unsigned __int8)(int)(*(double *)a2 / v9) << 8) | (unsigned __int8)(int)(*((double *)a2 + 1) / v9)) << 8);
          v11 = BYTE1(v7);
          v12 = (int)(*((double *)a2 + 2) / v9);
          v13 = BYTE1(v7);
          if ( BYTE1(v7) <= (unsigned __int8)v7 )
            v13 = v8;
          v14 = HIWORD(v7);
          v15 = v13;
          if ( (unsigned __int8)v14 > v13 )
            v15 = v14;
          v16 = v15;
          if ( v11 >= v8 )
            v11 = v8;
          v17 = v11;
          if ( (unsigned __int8)v14 < v11 )
            v17 = v14;
          v18 = v17;
          v19 = BYTE1(v10);
          v20 = BYTE1(v10);
          if ( BYTE1(v10) <= v12 )
            v20 = v12;
          v21 = v20;
          if ( BYTE2(v10) > v20 )
            v21 = BYTE2(v10);
          if ( BYTE1(v10) >= v12 )
            v19 = v12;
          v22 = v19;
          if ( BYTE2(v10) < v19 )
            v22 = BYTE2(v10);
          return v16 - v18 > v21 - v22;
        }
      }
    }
    else
    {
      return *((_DWORD *)a1 + 6) != 0;
    }
  }
  return result;
}
