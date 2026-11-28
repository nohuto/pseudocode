/*
 * XREFs of ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801E1CF4
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x1801E0F10 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E3464 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF__guid_ @ 0x1801E07B0 (WPP_SF__guid_.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E3F5C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@X@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@V21@@Z @ 0x1801E481C (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UINTERFACE_PRO.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ULONG __fastcall CWcmListener::_RemoveNetworkInterfaceMapEntry(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  USHORT v6; // dx
  __int64 v7; // rax
  USHORT v8; // dx
  char v9; // di
  ULONG result; // eax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x21u,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      a2 + 32);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_QWORD *)(a2 + 88);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v5 + 32));
    operator delete(*(void **)(a2 + 88));
    *(_QWORD *)(a2 + 88) = 0LL;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v6 = 34;
LABEL_11:
      WPP_SF_(*(_QWORD *)(v4 + 16), v6, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
  }
  else if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    v6 = 35;
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(a2 + 96);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(*(_QWORD *)(v7 + 32));
    operator delete(*(void **)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v8 = 36;
LABEL_19:
      WPP_SF_(*(_QWORD *)(v4 + 16), v8, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    }
  }
  else if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    v8 = 37;
    goto LABEL_19;
  }
  v9 = *(_BYTE *)(a2 + 111);
  v11 = *(_OWORD *)(a2 + 32);
  result = std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,INTERFACE_PROPERTIES>>>>,void>(
             a1 + 184,
             &v12,
             a2);
  if ( v9 )
    result = CWcmListener::_QueueEvent(a1, 3LL, &v11);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    return WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x26u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  return result;
}
