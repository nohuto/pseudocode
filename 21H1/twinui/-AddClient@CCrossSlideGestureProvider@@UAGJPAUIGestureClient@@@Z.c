/*
 * XREFs of ?AddClient@CCrossSlideGestureProvider@@UAGJPAUIGestureClient@@@Z @ 0x102B5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CCrossSlideGestureProvider::AddClient@<eax>(
        int a1@<ecx>,
        unsigned int *a2@<ebx>,
        CCrossSlideGestureProvider *this,
        struct IGestureClient *a4)
{
  int v4; // edi
  int v5; // eax

  v4 = 0;
  v5 = *((_DWORD *)this + 47);
  if ( v5 != *((_DWORD *)this + 49)
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)this + 184,
               a2,
               (unsigned int *)this + 46,
               v5 + 1,
               a1),
        v4 >= 0) )
  {
    ++*((_DWORD *)this + 47);
    if ( *((_DWORD *)this + 46) + 4 * *((_DWORD *)this + 47) != 4 )
      *(_DWORD *)(*((_DWORD *)this + 46) + 4 * *((_DWORD *)this + 47) - 4) = a4;
  }
  return v4;
}
