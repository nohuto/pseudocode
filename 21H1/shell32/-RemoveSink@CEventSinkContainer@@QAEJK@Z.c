/*
 * XREFs of ?RemoveSink@CEventSinkContainer@@QAEJK@Z @ 0x69AB423C
 * Callers:
 *     ?UnregisterForNotifications@CChangeNotify@@UAGJK@Z @ 0x69AB45D0 (-UnregisterForNotifications@CChangeNotify@@UAGJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z @ 0x69AB2AF6 (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QAE@ABU01@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEJI@Z @ 0x69AB41DB (-RemoveAt@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __thiscall CEventSinkContainer::RemoveSink(CEventSinkContainer *this, unsigned int a2)
{
  int v3; // esi
  unsigned int i; // edi
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  CSafeServiceSite *v7; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  for ( i = 0; i < *((_DWORD *)this + 1); ++i )
  {
    if ( v3 )
      break;
    CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
      (CEventSinkContainer::EVENT_SINK_ENTRY *)&v6,
      (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_DWORD *)this + 8 * i));
    if ( v6 == a2 )
    {
      v3 = 1;
      CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAt(
        this,
        (int)this,
        i);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  }
  return v3 != 0 ? 0 : -2147024809;
}
