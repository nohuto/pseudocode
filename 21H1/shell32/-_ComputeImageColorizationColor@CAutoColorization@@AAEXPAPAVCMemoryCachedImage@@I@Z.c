/*
 * XREFs of ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756
 * Callers:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8CDF0 (-UpdateImageColorizationColor@CAutoColorization@@QAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??_ECPixelBucket@@QAEPAXI@Z @ 0x69C8B038 (--_ECPixelBucket@@QAEPAXI@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z @ 0x69C8BF87 (-GetImageColorizationData@CMemoryCachedImage@@QAEJPAPAVCAutoColorImageData@@@Z.c)
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeSingleImageColorStartMenu@CAutoColorization@@AAEXPAVCAutoColorImageData@@@Z @ 0x69C8DDB2 (-_ComputeSingleImageColorStartMenu@CAutoColorization@@AAEXPAVCAutoColorImageData@@@Z.c)
 *     ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9 (-_ConstrainHSB@CAutoColorization@@AAEXXZ.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AAEXABV?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@@Z @ 0x69C8EFA9 (-_ProcessColorBuckets@CAutoColorization@@AAEXABV-$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V-$.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z @ 0x69C8F5E9 (-s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z.c)
 *     ?s_MeetsPixelThreshold@CAutoColorization@@CG_NPAVCPixelBucket@@I@Z @ 0x69C8F78A (-s_MeetsPixelThreshold@CAutoColorization@@CG_NPAVCPixelBucket@@I@Z.c)
 */

void __userpurge CAutoColorization::_ComputeImageColorizationColor(
        CAutoColorization *this@<ecx>,
        unsigned int a2@<esi>,
        struct CMemoryCachedImage **a3,
        unsigned int a4)
{
  CAutoColorization *v4; // edi
  struct CMemoryCachedImage **v5; // ecx
  CMemoryCachedImage *v6; // ecx
  int v7; // ebx
  struct CPixelBucket *v8; // edx
  unsigned int v9; // esi
  unsigned int i; // edi
  CAutoColorImageData *v11; // eax
  struct CAutoColorImageData *v12; // esi
  char v13; // al
  CPixelBucket *v14; // ebx
  DWORD SysColor; // eax
  unsigned int v16; // esi
  int v17; // ecx
  char *v18; // eax
  CPixelBucket *v19; // eax
  unsigned int v20; // ecx
  struct CPixelBucket *v21; // edx
  struct CMemoryCachedImage **v22; // eax
  CMemoryCachedImage *v23; // edx
  int v24; // edx
  unsigned int v25; // eax
  double v26; // st7
  CAutoColorImageData *v27; // eax
  unsigned int v28; // ecx
  double *v29; // edi
  bool v30; // al
  int v31; // eax
  CPixelBucket *v32; // edi
  double v33; // st7
  char v34; // al
  int v35; // ecx
  struct CPixelBucket *v36; // [esp+0h] [ebp-B4h]
  unsigned int v37; // [esp+4h] [ebp-B0h]
  double v38; // [esp+10h] [ebp-A4h]
  struct CPixelBucket *v39; // [esp+1Ch] [ebp-98h]
  int v40; // [esp+1Ch] [ebp-98h]
  CAutoColorImageData *v42; // [esp+24h] [ebp-90h] BYREF
  unsigned int v43; // [esp+28h] [ebp-8Ch]
  struct CPixelBucket *v44; // [esp+2Ch] [ebp-88h]
  struct CMemoryCachedImage **v45; // [esp+30h] [ebp-84h]
  CPixelBucket *v46; // [esp+34h] [ebp-80h]
  CAutoColorImageData *v47; // [esp+38h] [ebp-7Ch] BYREF
  double v48; // [esp+3Ch] [ebp-78h]
  unsigned int v49; // [esp+44h] [ebp-70h]
  double v50; // [esp+48h] [ebp-6Ch]
  double v51[3]; // [esp+50h] [ebp-64h] BYREF
  int v52; // [esp+68h] [ebp-4Ch]
  char v53; // [esp+6Ch] [ebp-48h]
  LPVOID pv; // [esp+74h] [ebp-40h] BYREF
  int v55; // [esp+78h] [ebp-3Ch]
  int v56; // [esp+7Ch] [ebp-38h]
  int v57; // [esp+80h] [ebp-34h]
  char v58[16]; // [esp+84h] [ebp-30h] BYREF
  char v59[28]; // [esp+94h] [ebp-20h] BYREF
  int v60; // [esp+B0h] [ebp-4h]

  v4 = this;
  v5 = a3;
  v45 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a3,
      (const EVENT_DESCRIPTOR *)Shell32_AutoColorization_Analysis_Start,
      (int)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v59);
    v5 = v45;
  }
  if ( a4 == 1 )
  {
    v6 = *v5;
    if ( v6 && CMemoryCachedImage::GetImageColorizationData(v6, &v47) >= 0 )
    {
      v7 = 0;
      v8 = (struct CPixelBucket *)*((_DWORD *)v47 + 2);
      v49 = *((_DWORD *)v47 + 1);
      v39 = v8;
      v9 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
      if ( !v9 )
        goto LABEL_15;
      for ( i = 0; i < v9; ++i )
      {
        if ( CAutoColorization::s_IsBrighterBucket(v8, v36, v37) )
          v7 = *(_DWORD *)(v49 + 4 * i);
        v8 = v39;
      }
      v4 = this;
      if ( v7 )
      {
        v48 = (double)*(unsigned int *)(v7 + 24);
        v11 = v47;
        *(_DWORD *)this = (unsigned __int8)(unsigned __int64)(*(double *)(v7 + 16) / v48) | ((((unsigned __int8)(unsigned __int64)(*(double *)v7 / v48) << 8) | (unsigned __int8)(unsigned __int64)(*(double *)(v7 + 8) / v48)) << 8);
        HIDWORD(v50) = *((_DWORD *)v11 + 6);
        v48 = (double)HIDWORD(v50);
        v12 = v47;
        v13 = CAutoColorization::s_uAlphaHigh;
        if ( CAutoColorization::s_uAlphaHigh >= (unsigned int)(unsigned __int64)(*((double *)v47 + 2) / v48)
                                              + CAutoColorization::s_uAlphaLow )
          v13 = (unsigned __int64)(*((double *)v47 + 2) / v48) + CAutoColorization::s_uAlphaLow;
        *((_BYTE *)this + 3) = v13;
      }
      else
      {
LABEL_15:
        v12 = v47;
      }
      CAutoColorization::_ComputeSingleImageColorStartMenu(v4, v12);
      CAutoColorImageData::Release(v12);
    }
  }
  else
  {
    v14 = 0;
    v38 = 0.0;
    if ( a4 )
    {
      CAutoColorization::_ComputeMultiImageColorStartMenu(v4, v5, a4);
    }
    else
    {
      SysColor = GetSysColor(1);
      v53 = 1;
      v51[0] = (double)((unsigned int)(BYTE2(SysColor) | ((BYTE1(SysColor) | ((unsigned __int8)SysColor << 8)) << 8)) >> 16)
             + 0.0;
      HIDWORD(v50) = BYTE2(SysColor);
      v51[1] = (double)BYTE1(SysColor) + 0.0;
      v48 = (double)BYTE2(SysColor);
      v52 = 1;
      pv = 0;
      v55 = 0;
      v56 = 0;
      v51[2] = v48 + 0.0;
      v57 = 0;
      v60 = 0;
      if ( CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (unsigned int)&pv,
             0,
             a2,
             1u,
             1) >= 0 )
      {
        ++v55;
        if ( (char *)pv + 4 * v55 != (LPVOID)4 )
          *((_DWORD *)pv + v55 - 1) = v51;
        CAutoColorization::_ProcessColorBuckets(v4, &pv);
      }
      v60 = 1;
      if ( pv )
        CoTaskMemFree(pv);
    }
    v16 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    v17 = (unsigned __int64)v16 >> 27 != 0 ? -1 : 32 * v16;
    v18 = (char *)operator new[](__CFADD__(v17, 4) ? -1 : v17 + 4);
    HIDWORD(v50) = v18;
    v60 = 2;
    if ( v18 )
    {
      *(_DWORD *)v18 = v16;
      v46 = (CPixelBucket *)(v18 + 4);
      `eh vector constructor iterator'(
        v18 + 4,
        0x20u,
        v16,
        (void (__thiscall *)(void *))CPixelBucket::CPixelBucket,
        (void (__thiscall *)(void *))__empty_global_delete);
      v19 = v46;
    }
    else
    {
      v19 = 0;
      v46 = 0;
    }
    v60 = -1;
    if ( v19 )
    {
      v20 = 0;
      v21 = 0;
      v49 = 0;
      v48 = 0.0;
      v44 = 0;
      if ( a4 )
      {
        v22 = v45;
        do
        {
          v23 = v22[v20];
          if ( v23 )
          {
            if ( CMemoryCachedImage::GetImageColorizationData(v23, &v42) >= 0 )
            {
              v24 = *((_DWORD *)v42 + 2);
              v25 = *((_DWORD *)v42 + 6);
              v44 = (struct CPixelBucket *)((char *)v44 + v24);
              HIDWORD(v50) = v24;
              v26 = (double)v25;
              v27 = v42;
              v40 = *((_DWORD *)v42 + 1);
              v28 = 0;
              v43 = 0;
              v38 = v26 + v38;
              v48 = *((double *)v42 + 2) + v48;
              if ( v16 )
              {
                v29 = (double *)((char *)v46 + 16);
                do
                {
                  if ( *((_BYTE *)v29 + 12) )
                  {
                    v30 = CAutoColorization::s_MeetsPixelThreshold(v36, v37);
                    v28 = v43;
                    if ( v30 )
                    {
                      v31 = *(_DWORD *)(v40 + 4 * v43);
                      *(v29 - 2) = *(v29 - 2) + *(double *)v31;
                      *(v29 - 1) = *(double *)(v31 + 8) + *(v29 - 1);
                      *v29 = *(double *)(v31 + 16) + *v29;
                      *((_DWORD *)v29 + 2) += *(_DWORD *)(v31 + 24);
                    }
                    else
                    {
                      *((_BYTE *)v29 + 12) = 0;
                    }
                  }
                  ++v28;
                  v29 += 4;
                  v43 = v28;
                }
                while ( v28 < v16 );
                v27 = v42;
              }
              CAutoColorImageData::Release(v27);
            }
            v22 = v45;
            v20 = v49;
          }
          v49 = ++v20;
        }
        while ( v20 < a4 );
        v4 = this;
        v19 = v46;
        v21 = v44;
      }
      if ( v16 )
      {
        v32 = v19;
        do
        {
          if ( *((_BYTE *)v32 + 28) && CAutoColorization::s_IsBrighterBucket(v21, v36, v37) )
            v14 = v32;
          v21 = v44;
          v32 = (CPixelBucket *)((char *)v32 + 32);
          --v16;
        }
        while ( v16 );
        v4 = this;
        if ( v14 )
        {
          v50 = (double)*((unsigned int *)v14 + 6);
          v33 = v48 / v38;
          *(_DWORD *)this = (unsigned __int8)(unsigned __int64)(*((double *)v14 + 2) / v50) | ((((unsigned __int8)(unsigned __int64)(*(double *)v14 / v50) << 8) | (unsigned __int8)(unsigned __int64)(*((double *)v14 + 1) / v50)) << 8);
          v20 = (unsigned __int64)v33 + CAutoColorization::s_uAlphaLow;
          v34 = CAutoColorization::s_uAlphaHigh;
          if ( CAutoColorization::s_uAlphaHigh >= v20 )
            v34 = (unsigned __int64)v33 + CAutoColorization::s_uAlphaLow;
          *((_BYTE *)this + 3) = v34;
        }
      }
      CPixelBucket::`vector deleting destructor'(v46, v20);
    }
  }
  CAutoColorization::_ConstrainHSB(v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v35,
      (const EVENT_DESCRIPTOR *)Shell32_AutoColorization_Analysis_Stop,
      v35,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v58);
}
