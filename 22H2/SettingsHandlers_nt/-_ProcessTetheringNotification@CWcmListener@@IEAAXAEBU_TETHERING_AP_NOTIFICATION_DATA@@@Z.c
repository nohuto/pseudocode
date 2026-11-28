/*
 * XREFs of ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E3BD8
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801E31E8 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1801E07B0 (WPP_SF__guid_.c)
 *     WPP_SF__guid_d @ 0x1801E09B0 (WPP_SF__guid_d_ea_1801E09B0.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E2970 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEB.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E3F5C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E4570 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessTetheringNotification(
        CWcmListener *this,
        const struct _TETHERING_AP_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  char *v11; // [rsp+68h] [rbp+10h]

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x6Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v4 + 16), 0x70u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)a2 + 24);
        v4 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(v4 + 16), 0x71u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, *(_DWORD *)a2);
          v4 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
          {
            WPP_SF_D(*(_QWORD *)(v4 + 16), 0x72u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, *((_DWORD *)a2 + 2));
            v4 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
            WPP_SF_D(*(_QWORD *)(v4 + 16), 0x73u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, *((_DWORD *)a2 + 4));
        }
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v11 = (char *)this + 144;
  std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v10,
    (char *)a2 + 24);
  v5 = v10;
  if ( v10 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x74u,
        &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
        (__int64)a2 + 24);
    CWcmListener::_UpdateTetheringPartOfNetworkInterfaceMapEntry(this, (struct INTERFACE_PROPERTIES *)(v5 + 48), a2);
    if ( *((_DWORD *)a2 + 11) )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        v9 = *((_DWORD *)a2 + 10);
        WPP_SF__guid_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v6, v7, (__int64)a2 + 24, v9);
      }
      CWcmListener::_QueueEvent(this, 5LL, (char *)a2 + 24);
    }
    CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
    goto LABEL_29;
  }
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_33;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x76u,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      (__int64)a2 + 24);
LABEL_29:
    v8 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v8 + 16), 0x77u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
LABEL_33:
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
