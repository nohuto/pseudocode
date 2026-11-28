/*
 * XREFs of ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E4B04
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801E4888 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3EE4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x1801C41D0 (WPP_SF_dd.c)
 *     WPP_SF_LLLL @ 0x1801E1C9C (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x1801E1E50 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x1801E1EE4 (WPP_SF__guid_DD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801E2CE0 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801E3394 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E55FC (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E5C10 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceListChange(
        CWcmListener *this,
        int a2,
        struct _WCM_WNF_INTERFACE_LIST *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 **v10; // r14
  __int64 **v11; // rcx
  __int64 *v12; // rax
  __int64 **v13; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  char *v16; // rbx
  USHORT v17; // dx
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 *v20; // rdx
  __int64 **v21; // rax
  __int64 k; // rax
  __int64 *m; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 n; // rax
  __int64 ii; // rcx
  __int64 v28; // [rsp+20h] [rbp-58h]
  int v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  int v31; // [rsp+28h] [rbp-50h]
  int v32; // [rsp+30h] [rbp-48h]
  __int64 v33; // [rsp+80h] [rbp+8h] BYREF
  char *v34; // [rsp+90h] [rbp+18h]

  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Au, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, a2);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF__guid_(*(_QWORD *)(v6 + 16), 0x5Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)a3);
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        v32 = *((_DWORD *)a3 + 7);
        v31 = *((_DWORD *)a3 + 6);
        v29 = *((_DWORD *)a3 + 5);
        WPP_SF_LLLL(*(_QWORD *)(v6 + 16), 0x5Cu, (__int64)a3, *((_DWORD *)a3 + 4), v29, v31, v32);
      }
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v34 = (char *)this + 144;
  *((_DWORD *)this + 16) = a2;
  *(_OWORD *)((char *)this + 236) = *((_OWORD *)a3 + 1);
  *(_OWORD *)((char *)this + 252) = *(_OWORD *)a3;
  v8 = *((unsigned int *)a3 + 8);
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    LODWORD(v28) = *((_QWORD *)this + 24);
    WPP_SF_dd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x5Du, v7, v8, v28);
    v9 = WPP_GLOBAL_Control;
  }
  v10 = (__int64 **)((char *)this + 184);
  v11 = (__int64 **)*((_QWORD *)this + 23);
  v12 = *v11;
  if ( *v11 != (__int64 *)v11 )
  {
    do
    {
      *((_BYTE *)v12 + 110) = 0;
      v13 = (__int64 **)v12[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = v12[1]; !*(_BYTE *)(i + 25) && v12 == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
          v12 = (__int64 *)i;
        v12 = (__int64 *)i;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( j = *v13; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v12 = j;
      }
    }
    while ( v12 != *v10 );
    v9 = WPP_GLOBAL_Control;
  }
  if ( (_DWORD)v8 )
  {
    v16 = (char *)a3 + 36;
    do
    {
      if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
      {
        LODWORD(v30) = *((_DWORD *)v16 + 5);
        LODWORD(v28) = *((_DWORD *)v16 + 4);
        WPP_SF__guid_DD(*(_QWORD *)(v9 + 16), 0x5Eu, v7, (__int64)v16, v28, v30);
        v9 = WPP_GLOBAL_Control;
      }
      std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::find(
        (char *)this + 184,
        &v33,
        v16);
      if ( (__int64 *)v33 == *v10 )
      {
        if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
          WPP_SF__guid_(*(_QWORD *)(v9 + 16), 0x5Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)v16);
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v16,
                    *(WNF_STATE_NAME *)(v16 + 16)) >= 0 )
          goto LABEL_67;
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_68;
        v17 = 96;
      }
      else
      {
        v18 = *(_QWORD *)(v33 + 88);
        if ( !v18 || *(_DWORD *)(v18 + 44) == *((_DWORD *)v16 + 4) && *(_DWORD *)(v18 + 48) == *((_DWORD *)v16 + 5) )
        {
          *(_BYTE *)(v33 + 110) = 1;
          goto LABEL_67;
        }
        if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
        {
          WPP_SF__guid_(*(_QWORD *)(v9 + 16), 0x61u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)v16);
          v9 = WPP_GLOBAL_Control;
        }
        v19 = *v10;
        v20 = (__int64 *)**v10;
        while ( v20 != v19 && (v20[4] != *(_QWORD *)v16 || v20[5] != *((_QWORD *)v16 + 1)) )
        {
          v21 = (__int64 **)v20[2];
          if ( *((_BYTE *)v21 + 25) )
          {
            for ( k = v20[1]; !*(_BYTE *)(k + 25) && v20 == *(__int64 **)(k + 16); k = *(_QWORD *)(k + 8) )
              v20 = (__int64 *)k;
            v20 = (__int64 *)k;
          }
          else
          {
            v20 = (__int64 *)v20[2];
            for ( m = *v21; !*((_BYTE *)m + 25); m = (__int64 *)*m )
              v20 = m;
          }
          v19 = *v10;
        }
        if ( v20 == v19 )
        {
          if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
            WPP_SF_(*(_QWORD *)(v9 + 16), 0x62u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        }
        else
        {
          CWcmListener::_RemoveNetworkInterfaceMapEntry((__int64)this, (__int64)v20);
        }
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (const struct _GUID *)v16,
                    *(WNF_STATE_NAME *)(v16 + 16)) >= 0 )
          goto LABEL_67;
        v9 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_68;
        v17 = 99;
      }
      WPP_SF__guid_(*(_QWORD *)(v9 + 16), v17, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)v16);
LABEL_67:
      v9 = WPP_GLOBAL_Control;
LABEL_68:
      v16 += 24;
      --v8;
    }
    while ( v8 );
  }
LABEL_69:
  v24 = **v10;
  while ( (__int64 *)v24 != *v10 )
  {
    if ( !*(_BYTE *)(v24 + 110) )
    {
      if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
        WPP_SF_(*(_QWORD *)(v9 + 16), 0x64u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
      CWcmListener::_RemoveNetworkInterfaceMapEntry((__int64)this, v24);
      v9 = WPP_GLOBAL_Control;
      goto LABEL_69;
    }
    v25 = *(_QWORD *)(v24 + 16);
    if ( *(_BYTE *)(v25 + 25) )
    {
      for ( n = *(_QWORD *)(v24 + 8); !*(_BYTE *)(n + 25) && v24 == *(_QWORD *)(n + 16); n = *(_QWORD *)(n + 8) )
        v24 = n;
      v24 = n;
    }
    else
    {
      v24 = *(_QWORD *)(v24 + 16);
      for ( ii = *(_QWORD *)v25; !*(_BYTE *)(ii + 25); ii = *(_QWORD *)ii )
        v24 = ii;
    }
  }
  CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x65u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  if ( this != (CWcmListener *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
