/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJII@Z @ 0x69ACCFB4
 * Callers:
 *     ??$_Add@ABUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJABUDISPLAY_OBJECT_CONTAINER_DATA@@PAI@Z @ 0x69AC9A45 (--$_Add@ABUDISPLAY_OBJECT_CONTAINER_DATA@@@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPP.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity@<eax>(
        void **a1@<ebx>,
        unsigned int a2@<esi>,
        unsigned int a3,
        int a4)
{
  int result; // eax
  int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // eax
  unsigned int v10; // [esp+4h] [ebp-8h] BYREF
  unsigned int v11; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  if ( a3 != -1 )
  {
    v5 = dword_69D454F8;
    result = 0;
    if ( a3 > dword_69D454F8 )
    {
      result = ULongLongToULong(2LL * (unsigned int)dword_69D454F8, &v11);
      if ( result >= 0 )
      {
        v6 = v11;
        if ( v11 - v5 > 0x1000 )
          v6 = v5 + 4096;
        v7 = a3;
        if ( a3 <= v6 )
          v7 = v6;
        if ( v7 == -1 )
        {
          v6 = -2;
        }
        else if ( a3 > v6 )
        {
          v6 = a3;
        }
        v11 = 0;
        result = ULongLongToULong(536LL * v6, &v10);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(CDeviceEventHandler::s_saDOCD, __PAIR64__(&v11, v10), a2, a1);
          if ( result >= 0 )
          {
            dword_69D454F8 = v6;
            CDeviceEventHandler::s_saDOCD = (LPVOID)v11;
          }
        }
      }
    }
  }
  return result;
}
