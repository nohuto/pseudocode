/*
 * XREFs of ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 *     ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070 (--_ECDeviceEventInfo@@UAEPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEJPAVCDeviceEventInfo@@PAH@Z @ 0x69ACA181 (-AppendPtr@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEJPAVCDeviceEventInfo@@.c)
 *     ?CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z @ 0x69ACA7A3 (-CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69ACA81A (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 *     ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC (-PublishDeviceIDWnf@@YGJPBG0@Z.c)
 */

int __stdcall CDeviceEventHandler::HandleEvent(
        CDeviceEventHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  _UNKNOWN **v4; // eax
  BOOL v5; // ebx
  int Instance; // edi
  int v7; // ecx
  struct _DPA *v8; // eax
  CDeviceEventInfo *v9; // esi
  int v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-Ch]
  struct CDeviceEventInfo **v15; // [esp+4h] [ebp-Ch]
  CDeviceEventInfo *v16; // [esp+Ch] [ebp-4h] BYREF

  PublishDeviceIDWnf(v12, v14);
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_SS(
      42,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a4,
      a2);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( a3 && *a3 && v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[7] & 8) != 0 )
    WPP_SF_S(43, (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids, (int)v4[4], (int)v4[5], a3);
  if ( *((_DWORD *)this + 9) )
    SQMAutoPlayAction(0);
  Instance = 0;
  if ( !*((_DWORD *)this + 7) && !*((_DWORD *)this + 8) )
  {
    Instance = CDeviceEventInfo::CreateInstance(
                 a2,
                 (const struct _GUID *)((char *)this + 12),
                 *((const struct _GUID **)this + 9),
                 a4,
                 *((unsigned __int16 **)this + 2),
                 (unsigned __int16 *)&v16,
                 v13,
                 v15);
    if ( Instance >= 0 )
    {
      CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
      v8 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
      if ( !CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      {
        v8 = DPA_Create(4);
        CDeviceEventHandler::s_dpaDeviceInterfaceEvents = v8;
      }
      v9 = v16;
      Instance = -2147024882;
      if ( v8 )
      {
        Instance = CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::AppendPtr(v16, v7);
        if ( Instance < 0 )
        {
          if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
            v10 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
          else
            v10 = 0;
          if ( !v10 )
            CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        else
        {
          v9 = 0;
          v5 = CDeviceEventHandler::s_dwThreadIDQueueOwner == 0;
        }
      }
      LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      if ( v5 && !SHQueueUserWorkItem(CDeviceEventHandler::s_ProcessDeviceEvents, 0, 0, 0, 0, 0, 16) )
      {
        CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
      }
      if ( v9 )
        CDeviceEventInfo::`vector deleting destructor'(v9, 1);
    }
  }
  return Instance;
}
