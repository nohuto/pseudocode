/*
 * XREFs of ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801E4888
 * Callers:
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x1801E475C (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E4B04 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E4F8C (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1801E50D8 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E5278 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 */

void __fastcall CWcmListener::_WcmInterfaceChangeCallback(
        __int64 a1,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        struct _WCM_WNF_INTERFACE_LIST *a5,
        unsigned int a6)
{
  char v10; // bp
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rcx
  USHORT v15; // dx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  v10 = *(_BYTE *)(a1 + 224);
  if ( a1 != -144 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  if ( !v10 )
  {
    v11 = a3 - 1;
    if ( !v11 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x53u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 < 0x3C )
        goto LABEL_39;
      CWcmListener::_ProcessWnfWcmInterfaceListChange((CWcmListener *)a1, a2, a5);
      goto LABEL_38;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x54u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 604 )
        goto LABEL_39;
      CWcmListener::_ProcessWnfWcmInterfaceDetailChange((CWcmListener *)a1, a2, a5);
      goto LABEL_38;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x55u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 4 )
        goto LABEL_39;
      CWcmListener::_ProcessWnfWcmSignalStrengthChange((CWcmListener *)a1, a2, a4, *(_DWORD *)a5);
      goto LABEL_38;
    }
    if ( v13 == 1 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x56u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 48 )
        goto LABEL_39;
      CWcmListener::_ProcessTetheringNotification((CWcmListener *)a1, a5);
      goto LABEL_38;
    }
    v14 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      return;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_39;
    v15 = 87;
LABEL_37:
    WPP_SF_(*(_QWORD *)(v14 + 16), v15, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
LABEL_38:
    v14 = WPP_GLOBAL_Control;
    goto LABEL_39;
  }
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    v15 = 88;
    goto LABEL_37;
  }
LABEL_39:
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v14 + 16), 0x59u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
}
