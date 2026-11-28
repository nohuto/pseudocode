/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z @ 0x69C8F5E9
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x69C8B1F8 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

bool __userpurge CAutoColorization::s_IsBrighterBucket@<al>(
        int a1@<edx>,
        int a2@<ecx>,
        struct CPixelBucket *nDenominator,
        struct CPixelBucket *a4,
        unsigned int a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int8 v9; // dl
  unsigned int v10; // ecx
  unsigned __int8 v11; // dl
  unsigned __int8 v12; // dh
  unsigned int v14; // [esp+10h] [ebp-10h]
  unsigned int v16; // [esp+14h] [ebp-Ch]
  unsigned __int8 v17; // [esp+1Ah] [ebp-6h]
  unsigned __int8 v18; // [esp+1Bh] [ebp-5h]
  unsigned __int8 v19; // [esp+1Bh] [ebp-5h]

  if ( !a2 )
    return 0;
  v7 = *(_DWORD *)(a2 + 24);
  if ( !a1 )
    return v7 != 0;
  if ( !v7 )
    return 0;
  if ( MulDiv(v7, 100, (int)nDenominator) < CAutoColorization::s_uPercentThreshold
    || MulDiv(*(_DWORD *)(a1 + 24), 100, (int)nDenominator) < CAutoColorization::s_uPercentThreshold )
  {
    return *(_DWORD *)(a2 + 24) > *(_DWORD *)(a1 + 24);
  }
  v14 = (unsigned __int8)(unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24)) | ((((unsigned __int8)(unsigned __int64)(*(double *)a2 / (double)*(unsigned int *)(a2 + 24)) << 8) | (unsigned __int8)(unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24))) << 8);
  v8 = (unsigned __int8)(unsigned __int64)(*(double *)(a1 + 16) / (double)*(unsigned int *)(a1 + 24)) | ((((unsigned __int8)(unsigned __int64)(*(double *)a1 / (double)*(unsigned int *)(a1 + 24)) << 8) | (unsigned __int8)(unsigned __int64)(*(double *)(a1 + 8) / (double)*(unsigned int *)(a1 + 24))) << 8);
  v18 = (unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24));
  if ( BYTE1(v14) <= (unsigned __int8)v14 )
    v18 = (unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24));
  v16 = HIWORD(v14);
  if ( BYTE2(v14) <= v18 )
  {
    v19 = (unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24));
    if ( BYTE1(v14) > (unsigned __int8)v14 )
    {
LABEL_13:
      v17 = (unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24));
      goto LABEL_14;
    }
    v19 = (unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24));
  }
  else
  {
    v19 = ((unsigned __int8)(unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24)) | ((((unsigned __int8)(unsigned __int64)(*(double *)a2 / (double)*(unsigned int *)(a2 + 24)) << 8) | (unsigned int)(unsigned __int8)(unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24))) << 8)) >> 16;
  }
  v17 = (unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24));
  if ( BYTE1(v14) >= (unsigned __int8)v14 )
    goto LABEL_13;
LABEL_14:
  if ( BYTE2(v14) >= v17 )
  {
    LOBYTE(v16) = (unsigned __int64)(*(double *)(a2 + 8) / (double)*(unsigned int *)(a2 + 24));
    if ( BYTE1(v14) >= (unsigned __int8)v14 )
      LOBYTE(v16) = (unsigned __int64)(*(double *)(a2 + 16) / (double)*(unsigned int *)(a2 + 24));
  }
  v9 = BYTE1(v8);
  if ( BYTE1(v8) <= (unsigned __int8)v8 )
    v9 = v8;
  v10 = HIWORD(v8);
  if ( BYTE2(v8) <= v9 )
  {
    v11 = BYTE1(v8);
    if ( BYTE1(v8) > (unsigned __int8)v8 )
    {
LABEL_24:
      v12 = v8;
      goto LABEL_25;
    }
    v11 = v8;
  }
  else
  {
    v11 = BYTE2(v8);
  }
  v12 = BYTE1(v8);
  if ( BYTE1(v8) >= (unsigned __int8)v8 )
    goto LABEL_24;
LABEL_25:
  if ( BYTE2(v8) >= v12 )
  {
    LOBYTE(v10) = BYTE1(v8);
    if ( BYTE1(v8) >= (unsigned __int8)v8 )
      LOBYTE(v10) = v8;
  }
  return v19 - (unsigned __int8)v16 > v11 - (unsigned __int8)v10;
}
