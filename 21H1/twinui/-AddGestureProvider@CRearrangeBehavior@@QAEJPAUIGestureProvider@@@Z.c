/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QAEJPAUIGestureProvider@@@Z @ 0x102AF42E
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CRearrangeBehavior::AddGestureProvider@<eax>(
        CRearrangeBehavior *this@<ecx>,
        unsigned int *a2@<ebx>,
        struct IGestureProvider *a3)
{
  unsigned int *v3; // esi
  int v4; // edx
  unsigned int v5; // ecx
  int v6; // eax

  v3 = (unsigned int *)((char *)this + 52);
  v4 = 0;
  v5 = *((_DWORD *)this + 14);
  v6 = 0;
  if ( v5 )
  {
    a2 = (unsigned int *)*v3;
    while ( (struct IGestureProvider *)a2[v6] != a3 )
    {
      if ( ++v6 >= v5 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( v5 != v3[3]
      || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (unsigned int)v3,
                 a2,
                 v3,
                 v5 + 1,
                 v5),
          v4 >= 0) )
    {
      ++v3[1];
      if ( *v3 + 4 * v3[1] != 4 )
        *(_DWORD *)(*v3 + 4 * v3[1] - 4) = a3;
    }
  }
  return v4;
}
