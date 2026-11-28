/*
 * XREFs of ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802BF0F0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1801FB0B4 (WPP_SF_SS.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1802354A4 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802BDCC0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x1802BE49C (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802BE55C (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x1802C07D0 (-PublishDeviceIDWnf@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::HandleEvent(
        CDeviceEventHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  CPublishedItemsService *v8; // rcx
  int Instance; // ebx
  int v10; // esi
  struct _DPA *v11; // rax
  LPVOID *v12; // rdi
  int v13; // ecx
  void *p; // [rsp+60h] [rbp+8h] BYREF

  PublishDeviceIDWnf(a4, a2);
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      a4,
      (__int64)a2);
    v8 = WPP_GLOBAL_Control;
  }
  if ( a3 && *a3 && v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    WPP_SF_S(*((_QWORD *)v8 + 2), 0x2Bu, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids, a3);
  if ( *((_DWORD *)this + 12) )
    SQMAutoPlayAction(0);
  Instance = 0;
  if ( !*((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    Instance = CDeviceEventInfo::CreateInstance(
                 (const struct _GUID *)((char *)this + 24),
                 a2,
                 *((_DWORD *)this + 12),
                 a4,
                 *((unsigned __int16 **)this + 2),
                 (struct CDeviceEventInfo **)&p);
    if ( Instance >= 0 )
    {
      v10 = 0;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
      v11 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
      if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      {
        v11 = g_pfn_DPA_Create(4);
        CDeviceEventHandler::s_dpaDeviceInterfaceEvents = v11;
      }
      v12 = (LPVOID *)p;
      Instance = -2147024882;
      if ( v11 )
      {
        if ( DPA_InsertPtr(v11, 0x7FFFFFFF, p) == -1 )
        {
          if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
            v13 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
          else
            v13 = 0;
          if ( !v13 )
            CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        else
        {
          Instance = 0;
          v12 = 0LL;
          LOBYTE(v10) = CDeviceEventHandler::s_dwThreadIDQueueOwner == 0;
        }
      }
      LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      if ( v10
        && !(unsigned int)SHQueueUserWorkItem(CDeviceEventHandler::s_ProcessDeviceEvents, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      }
      if ( v12 )
        CDeviceEventInfo::`scalar deleting destructor'(v12, 1);
    }
  }
  return (unsigned int)Instance;
}
