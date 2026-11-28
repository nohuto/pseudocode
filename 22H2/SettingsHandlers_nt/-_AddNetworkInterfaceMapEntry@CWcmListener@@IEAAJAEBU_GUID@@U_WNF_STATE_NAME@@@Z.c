/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801E1640
 * Callers:
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801E1E8C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E3464 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x1801C33F0 (WPP_SF_dD.c)
 *     ??4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801E0464 (--4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     WPP_SF__guid_ @ 0x1801E07B0 (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x1801E08A4 (WPP_SF__guid_LL.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z @ 0x1801E2AA4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E3F5C (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@X@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@V21@@Z @ 0x1801E481C (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UINTERFACE_PRO.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1801E4980 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(
        CWcmListener *this,
        const struct _GUID *a2,
        WNF_STATE_NAME a3)
{
  const struct _GUID *v3; // r13
  CWcmListener *v4; // r15
  int v5; // r12d
  _OWORD *v6; // rbx
  __int64 v7; // rcx
  int v8; // r14d
  NTSTATUS v9; // r13d
  bool v10; // sf
  int v11; // edi
  _RTL_CRITICAL_SECTION *v12; // r13
  _OWORD *v13; // rax
  const struct _GUID *v14; // rdi
  __int64 v15; // rcx
  _OWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // r8
  CWcmListener *v19; // rcx
  bool v20; // di
  const struct _GUID *v21; // rax
  int v23; // eax
  PVOID Buffer; // [rsp+20h] [rbp-3E8h]
  PULONG BufferSize; // [rsp+28h] [rbp-3E0h]
  ULONG v26[2]; // [rsp+30h] [rbp-3D8h] BYREF
  const struct _GUID *v27; // [rsp+38h] [rbp-3D0h]
  ULONG ChangeStamp[2]; // [rsp+40h] [rbp-3C8h] BYREF
  _OWORD *v29; // [rsp+48h] [rbp-3C0h]
  char *v30; // [rsp+50h] [rbp-3B8h] BYREF
  _OWORD *v31; // [rsp+58h] [rbp-3B0h]
  _DWORD v32[3]; // [rsp+60h] [rbp-3A8h] BYREF
  __int16 v33; // [rsp+6Ch] [rbp-39Ch]
  char v34; // [rsp+6Eh] [rbp-39Ah]
  LPVOID v35[2]; // [rsp+70h] [rbp-398h]
  __int64 v36; // [rsp+80h] [rbp-388h]
  struct WNF_CONTEXT *v37; // [rsp+88h] [rbp-380h]
  __int64 v38; // [rsp+90h] [rbp-378h]
  int v39; // [rsp+98h] [rbp-370h]
  __int16 v40; // [rsp+9Ch] [rbp-36Ch]
  char v41; // [rsp+9Eh] [rbp-36Ah]
  bool v42; // [rsp+9Fh] [rbp-369h]
  int v43; // [rsp+A0h] [rbp-368h]
  __int64 v44; // [rsp+A8h] [rbp-360h]
  __int64 v45; // [rsp+B0h] [rbp-358h]
  _RTL_CRITICAL_SECTION *v46; // [rsp+C0h] [rbp-348h]
  CWcmListener *v47; // [rsp+C8h] [rbp-340h]
  const struct _GUID *v48; // [rsp+D0h] [rbp-338h]
  char *v49; // [rsp+D8h] [rbp-330h]
  WNF_STATE_NAME StateName; // [rsp+E0h] [rbp-328h] BYREF
  struct _GUID v51; // [rsp+F0h] [rbp-318h]
  _BYTE v52[16]; // [rsp+100h] [rbp-308h] BYREF
  LPVOID pv[2]; // [rsp+110h] [rbp-2F8h]
  __int64 v54; // [rsp+120h] [rbp-2E8h]
  char v55[16]; // [rsp+160h] [rbp-2A8h] BYREF
  int v56; // [rsp+170h] [rbp-298h]

  v3 = a2;
  v27 = a2;
  v4 = this;
  v47 = this;
  v48 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v29 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v36 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    v26[0] = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, v55, v26);
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = v26[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, *(_QWORD *)&a3, v9, Buffer);
      v7 = WPP_GLOBAL_Control;
    }
    v10 = v9 < 0;
    v3 = v27;
    if ( !v10 && v26[0] >= 0x25C )
      v8 = v56;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
  {
    LODWORD(BufferSize) = *((_DWORD *)v4 + 57);
    LODWORD(Buffer) = v8;
    WPP_SF__guid_LL(*(_QWORD *)(v7 + 16), (__int64)a2, *(_QWORD *)&a3, (__int64)v3, Buffer, BufferSize);
  }
  v11 = *((_DWORD *)v4 + 57);
  v42 = v11 == v8;
  v32[0] = 0;
  v32[2] = 0;
  v33 = 0;
  v34 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v40 = 0;
  v41 = 1;
  v43 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v12 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 144);
  v46 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 144));
  v49 = (char *)v4 + 144;
  if ( v11 != v8 )
  {
    v14 = v27;
LABEL_25:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x1Bu,
        &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
        (__int64)v14);
    try
    {
      v51 = *v14;
      *(_QWORD *)ChangeStamp = v52;
      *(_OWORD *)pv = 0LL;
      v54 = 0LL;
      INTERFACE_PROPERTIES::operator=((__int64)v52, (__int64)v32);
      *(_QWORD *)ChangeStamp = *((_QWORD *)v4 + 23);
      v30 = (char *)v4 + 184;
      v31 = 0LL;
      v16 = operator new(0x88uLL);
      v31 = v16;
      v16[2] = v51;
      *(_QWORD *)v26 = v16 + 3;
      *((_QWORD *)v16 + 8) = 0LL;
      *((_QWORD *)v16 + 9) = 0LL;
      *((_QWORD *)v16 + 10) = 0LL;
      INTERFACE_PROPERTIES::operator=((__int64)(v16 + 3), (__int64)v52);
      v17 = *(_QWORD *)ChangeStamp;
      *(_QWORD *)v16 = *(_QWORD *)ChangeStamp;
      *((_QWORD *)v16 + 1) = v17;
      *((_QWORD *)v16 + 2) = v17;
      *((_WORD *)v16 + 12) = 0;
      std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *> *>(
        (char *)v4 + 184,
        &v30,
        v18,
        v16 + 2,
        v16);
      v19 = (CWcmListener *)pv[0];
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v20 = v42;
      if ( v42 && (v5 = CWcmListener::_SubscribeWnf(v19, v37), v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,INTERFACE_PROPERTIES>>>>,void>(
          (char *)v4 + 184,
          ChangeStamp,
          v30);
      }
      else
      {
        v6 = 0LL;
        v29 = 0LL;
      }
      v21 = v27;
    }
    catch ( ... )
    {
      v23 = wil::ResultFromCaughtException(v19);
      v26[0] = v23;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v23);
      v5 = v26[0];
      v6 = v29;
      v20 = v42;
      v12 = v46;
      v4 = v47;
      v21 = v48;
    }
    if ( v5 >= 0 && v20 )
      CWcmListener::_QueueEvent(v4, 2LL, v21);
    v15 = WPP_GLOBAL_Control;
    goto LABEL_39;
  }
  v13 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    *((_QWORD *)v13 + 6) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v29 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v4;
    *((_DWORD *)v6 + 2) = 2;
    v14 = v27;
    *(struct _GUID *)((char *)v6 + 12) = *v27;
    *((_QWORD *)v6 + 4) = 0LL;
    *(WNF_STATE_NAME *)((char *)v6 + 44) = StateName;
    v37 = (struct WNF_CONTEXT *)v6;
    goto LABEL_25;
  }
  v15 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    v15 = WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_39:
  if ( (_UNKNOWN *)v15 != &WPP_GLOBAL_Control && (*(_BYTE *)(v15 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v15 + 16), 0x1Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v5);
  if ( v12 )
    LeaveCriticalSection(v12);
  if ( v35[0] )
    CoTaskMemFree(v35[0]);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
