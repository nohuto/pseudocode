/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEJI@Z @ 0x69AB41DB
 * Callers:
 *     ?RemoveSink@CEventSinkContainer@@QAEJK@Z @ 0x69AB423C (-RemoveSink@CEventSinkContainer@@QAEJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __userpurge CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)(8 * a3 + *a1 + 4));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 8 * (v5 - a3) - 8;
    memmove((void *)(8 * a3 + *a1), (const void *)(8 * a3 + *a1 + 8), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
