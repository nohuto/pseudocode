/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z @ 0x69C8D69A
 * Callers:
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8DC17 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeSingleImageColorStartMenu@CAutoColorization@@AAEXPAVCAutoColorImageData@@@Z @ 0x69C8DDB2 (-_ComputeSingleImageColorStartMenu@CAutoColorization@@AAEXPAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::SortEx__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x69C8AD50 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AAEXABV?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@@Z @ 0x69C8EFA9 (-_ProcessColorBuckets@CAutoColorization@@AAEXABV-$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V-$.c)
 */

void __thiscall CAutoColorization::_ComputeColorAlgorithm(
        void **this,
        struct CPixelBucket **a2,
        unsigned int a3,
        unsigned int a4)
{
  CAutoColorization *v4; // ebx
  unsigned int v5; // esi
  int v6; // ecx
  struct CPixelBucket **v7; // eax
  void **v8; // ebx
  int v9; // eax
  unsigned int v11; // [esp+14h] [ebp-24h] BYREF
  LPVOID pv; // [esp+18h] [ebp-20h] BYREF
  int v13; // [esp+1Ch] [ebp-1Ch]
  int v14; // [esp+20h] [ebp-18h]
  int v15; // [esp+24h] [ebp-14h]
  int v16; // [esp+34h] [ebp-4h]

  v4 = (CAutoColorization *)this;
  v5 = 0;
  pv = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (unsigned int)&pv,
         this,
         0,
         a3,
         (int)this) >= 0 )
  {
    if ( a3 )
    {
      v6 = v13;
      v7 = a2;
      do
      {
        v8 = (void **)v7[v5];
        if ( v8 )
        {
          if ( v6 != v15
            || (v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (unsigned int)&pv,
                       v8,
                       v5,
                       v6 + 1,
                       v6),
                v6 = v13,
                v9 >= 0) )
          {
            v13 = ++v6;
            if ( (char *)pv + 4 * v6 != (LPVOID)4 )
            {
              *((_DWORD *)pv + v6 - 1) = v8;
              v6 = v13;
            }
          }
          v7 = a2;
        }
        ++v5;
      }
      while ( v5 < a3 );
      v4 = (CAutoColorization *)this;
    }
    v11 = a4;
    if ( CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::SortEx__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
           (int)&pv,
           (unsigned int)v4,
           (int)&v11) >= 0 )
      CAutoColorization::_ProcessColorBuckets(v4, &pv);
  }
  v16 = 1;
  if ( pv )
    CoTaskMemFree(pv);
}
