/*
 * XREFs of ?_GetNthMostDominantColorFromBits@@YG_NPAUtagRGBQUAD@@HHHI_N1PAK@Z @ 0x103EC04B
 * Callers:
 *     ?GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z @ 0x103EC000 (-GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     _DPA_InsertPtr@12 @ 0x1011F220 (_DPA_InsertPtr@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ??$SortEx@VCBucketComparator@@@?$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUBUCKET@@@@V?$CSimpleArrayStandardCompareHelper@PAUBUCKET@@@@V?$CSimpleArrayStandardMergeHelper@PAUBUCKET@@@@@@QAEJABVCBucketComparator@@@Z @ 0x103EBBC7 (--$SortEx@VCBucketComparator@@@-$CTSimpleArray@PAUBUCKET@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUBUC.c)
 *     ?Clone@BUCKET@@QBEPAU1@XZ @ 0x103EBDA9 (-Clone@BUCKET@@QBEPAU1@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ @ 0x103EBE3B (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ.c)
 */

char __userpurge _GetNthMostDominantColorFromBits@<al>(
        int a1@<edx>,
        unsigned __int8 *a2@<ecx>,
        struct tagRGBQUAD *a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7,
        int *a8,
        bool a9,
        unsigned int *a10)
{
  int v10; // edi
  int v12; // ecx
  struct tagRGBQUAD *v13; // ebx
  int v14; // eax
  int v15; // eax
  HDPA *v16; // esi
  int v17; // edi
  unsigned int *v18; // ebx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  int **v21; // esi
  int v22; // ebx
  int v23; // edx
  int v24; // edi
  int *v25; // eax
  int v26; // ebx
  unsigned __int8 **v27; // esi
  int v28; // edx
  unsigned __int8 *v29; // ecx
  unsigned int v30; // esi
  struct _DPA **v31; // edi
  unsigned int v33; // [esp+0h] [ebp-C0h]
  unsigned int v34; // [esp+0h] [ebp-C0h]
  void *(__thiscall *v35)(void *); // [esp+4h] [ebp-BCh]
  void (__thiscall *v36)(void *); // [esp+4h] [ebp-BCh]
  int v37; // [esp+14h] [ebp-ACh]
  int nDenominator; // [esp+20h] [ebp-A0h]
  char v39; // [esp+27h] [ebp-99h] BYREF
  int v40; // [esp+28h] [ebp-98h]
  int v41; // [esp+2Ch] [ebp-94h]
  LPVOID pv; // [esp+30h] [ebp-90h] BYREF
  unsigned int v43; // [esp+34h] [ebp-8Ch]
  int v44; // [esp+38h] [ebp-88h]
  int v45; // [esp+3Ch] [ebp-84h]
  int v46; // [esp+40h] [ebp-80h]
  char v47; // [esp+47h] [ebp-79h]
  HDPA hdpa[29]; // [esp+48h] [ebp-78h] BYREF

  v10 = a1;
  v40 = a1;
  v47 = 0;
  `vector constructor iterator'(4, hdpa, (char *)0x1B, (wil::TraceLoggingProvider *)BUCKET::BUCKET, v33, v35);
  nDenominator = 0;
  v13 = a3;
  if ( (int)a3 > 0 )
  {
    v14 = 4 * (a4 - v10);
    v41 = v14;
    do
    {
      if ( v10 > 0 )
      {
        v15 = v10;
        v46 = v10;
        do
        {
          if ( a2[3] )
          {
            DPA_InsertPtr(*(&hdpa[9 * (a2[2] / 0x56u)] + 3 * (a2[1] / 0x56u) + *a2 / 0x56u), 0x7FFFFFFF, a2);
            ++nDenominator;
            v15 = v46;
          }
          a2 += 4;
          v46 = --v15;
        }
        while ( v15 );
        v10 = v40;
        v14 = v41;
      }
      a2 += v14;
      v13 = (struct tagRGBQUAD *)((char *)v13 - 1);
    }
    while ( v13 );
  }
  pv = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  if ( CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
         (unsigned int)&pv,
         0,
         (unsigned int *)a2,
         0x1Bu,
         v12) < 0 )
    goto LABEL_38;
  v16 = hdpa;
  v17 = 27;
  do
  {
    v18 = (unsigned int *)BUCKET::Clone((BUCKET *)v16);
    if ( !v18 )
      goto LABEL_18;
    v19 = v43;
    if ( v43 == v45 )
    {
      if ( CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             (unsigned int)&pv,
             v18,
             (unsigned int *)v16,
             v43 + 1,
             v43 + 1) < 0 )
        goto LABEL_18;
      v19 = v43;
    }
    v43 = v19 + 1;
    if ( (char *)pv + 4 * v19 + 4 != (LPVOID)4 )
      *((_DWORD *)pv + v19) = v18;
LABEL_18:
    ++v16;
    --v17;
  }
  while ( v17 );
  if ( CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *>>::SortEx<CBucketComparator>(
         (int)&pv,
         v18,
         (int)&v39) < 0 )
    goto LABEL_31;
  v20 = v43;
  v21 = (int **)*((_DWORD *)pv + v43 - 1);
  if ( v21 )
  {
    v22 = 0;
    if ( *v21 )
      v23 = **v21;
    else
      v23 = 0;
    v46 = 0;
    v24 = 0;
    v40 = 0;
    v41 = v23;
    if ( v23 > 0 )
    {
      v25 = *v21;
      v26 = 0;
      v46 = v23;
      v37 = v23;
      v27 = (unsigned __int8 **)v25[1];
      v28 = 0;
      do
      {
        v29 = *v27++;
        v28 += v29[2];
        v24 += v29[1];
        v26 += *v29;
        --v46;
      }
      while ( v46 );
      v46 = v26;
      v22 = v37;
      v40 = v28;
      v23 = v41;
    }
    if ( MulDiv(v23, 100, nDenominator) >= 7 && nDenominator >= 5 )
    {
      v47 = 1;
      *a8 = (unsigned __int8)(v40 / v22) | (((unsigned __int8)(v24 / v22) | ((unsigned __int8)(v46 / v22) << 8)) << 8);
    }
LABEL_31:
    v20 = v43;
  }
  v30 = 0;
  if ( v20 )
  {
    do
    {
      v31 = (struct _DPA **)*((_DWORD *)pv + v30);
      if ( v31 )
      {
        CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(*((struct _DPA ***)pv + v30));
        if ( *v31 )
          CDPA_Base<tagRGBQUAD,CTContainer_PolicyUnOwned<tagRGBQUAD>>::Destroy(v31);
        operator delete(v31);
      }
      *((_DWORD *)pv + v30++) = 0;
    }
    while ( v30 < v43 );
  }
LABEL_38:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0;
  }
  v43 = 0;
  v45 = 0;
  `vector destructor iterator'(4, (int)hdpa, (char *)0x1B, (wil::TraceLoggingProvider *)BUCKET::~BUCKET, v34, v36);
  return v47;
}
