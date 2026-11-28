/*
 * XREFs of ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1801E1B90
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801E23C4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z @ 0x1801E2AA4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
        CWcmListener *this,
        const struct _GUID *a2,
        struct INTERFACE_PROPERTIES *a3,
        struct _WNF_STATE_NAME a4)
{
  char *v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Eu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  v8 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_OWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    *(_QWORD *)v8 = this;
    *((_DWORD *)v8 + 2) = 3;
    *(struct _GUID *)(v8 + 12) = *a2;
    *((_QWORD *)v8 + 4) = 0LL;
    *(struct _WNF_STATE_NAME *)(v8 + 44) = a4;
    *((_QWORD *)a3 + 6) = v8;
    v9 = CWcmListener::_SubscribeWnf(this, (struct WNF_CONTEXT *)v8);
    if ( v9 >= 0 )
      v8 = 0LL;
    v10 = WPP_GLOBAL_Control;
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
      v10 = WPP_GLOBAL_Control;
    }
    v9 = -2147024882;
    v8 = 0LL;
  }
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v10 + 16), 0x20u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v9);
  if ( v8 )
    operator delete(v8);
  return (unsigned int)v9;
}
