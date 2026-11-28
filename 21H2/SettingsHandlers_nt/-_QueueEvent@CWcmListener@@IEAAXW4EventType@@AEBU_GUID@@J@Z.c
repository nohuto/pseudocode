/*
 * XREFs of ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801E55FC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801E2CE0 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1801E3394 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E3A64 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E4010 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAUINTERFACE_PROPERTIES@@AEB.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801E4B04 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E4F8C (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1801E50D8 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1801E5278 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_QueueEvent(__int64 a1, int a2, _OWORD *a3, int a4)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  signed int v6; // r12d
  _RTL_CRITICAL_SECTION *v7; // r14
  __int64 v8; // rbx
  _OWORD *v9; // rax
  wil *v10; // rcx
  signed int LastError; // eax
  _QWORD **v12; // r8
  int v13; // eax
  wil *v14; // [rsp+40h] [rbp-78h]
  signed int v16; // [rsp+40h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+48h] [rbp-70h]
  _BYTE v21[24]; // [rsp+78h] [rbp-40h]

  v4 = a1;
  v5 = a1;
  v6 = 0;
  *(_DWORD *)v21 = a2;
  *(_OWORD *)&v21[4] = *a3;
  *(_DWORD *)&v21[20] = a4;
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  v17 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  if ( !*(_BYTE *)(v5 + 224) )
  {
    ResetEvent(*(HANDLE *)(v5 + 216));
    try
    {
      v8 = *(_QWORD *)(v5 + 200);
      if ( *(_QWORD *)(v5 + 208) == 0x666666666666666LL )
        std::_Xlength_error("list<T> too long");
      v14 = *(wil **)(v8 + 8);
      v9 = operator new(0x28uLL);
      v9[1] = *(_OWORD *)v21;
      *((_QWORD *)v9 + 4) = *(_QWORD *)&v21[16];
      *(_QWORD *)v9 = v8;
      v10 = v14;
      *((_QWORD *)v9 + 1) = v14;
      ++*(_QWORD *)(v5 + 208);
      *(_QWORD *)(v8 + 8) = v9;
      *(_QWORD *)v14 = v9;
      if ( !*(_BYTE *)(v4 + 225) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        if ( (unsigned int)SHQueueUserWorkItem(CWcmListener::s_ProcessEvent, v4, 0LL, 0LL, 0LL, 0LL, 16) )
        {
          *(_BYTE *)(v4 + 225) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          LastError = GetLastError();
          v6 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v6 = LastError;
          v12 = *(_QWORD ***)(*(_QWORD *)(v5 + 200) + 8LL);
          *v12[1] = *v12;
          (*v12)[1] = v12[1];
          operator delete(v12);
          --*(_QWORD *)(v5 + 208);
          v10 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x7Au,
              &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
              v6);
        }
      }
    }
    catch ( ... )
    {
      v13 = wil::ResultFromCaughtException(v10);
      v16 = v13;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x7Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v13);
      v6 = v16;
      v7 = v17;
      v4 = a1;
      v5 = a1;
    }
    if ( v6 < 0 && !*(_QWORD *)(v5 + 208) )
      SetEvent(*(HANDLE *)(v4 + 216));
  }
  if ( v7 )
    LeaveCriticalSection(v7);
}
