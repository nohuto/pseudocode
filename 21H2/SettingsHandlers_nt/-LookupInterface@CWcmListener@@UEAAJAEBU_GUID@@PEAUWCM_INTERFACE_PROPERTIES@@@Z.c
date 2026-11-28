/*
 * XREFs of ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801E2B80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x1801E1E50 (WPP_SF__guid_.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801E54C0 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@PEAUWCM_INTERF.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801E5C10 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::LookupInterface(
        const struct _GUID **this,
        const struct _GUID *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  CWcmListener *v7; // rcx
  __int64 v8; // rcx
  USHORT v9; // dx
  unsigned int WcmInterfaceProperty; // ebx
  const struct _GUID *v12; // [rsp+40h] [rbp+8h] BYREF
  char *v13; // [rsp+58h] [rbp+20h]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x13u,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      (__int64)a2);
  memset_0(a3, 0, 0x248uLL);
  v6 = (_RTL_CRITICAL_SECTION *)(this + 18);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 18));
  v13 = (char *)(this + 18);
  std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::find(
    this + 23,
    &v12,
    a2);
  if ( v12 == this[23] )
  {
    v8 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_13;
    v9 = 20;
    goto LABEL_12;
  }
  if ( v12[6].Data4[7] )
  {
    WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                             v7,
                             v12 + 2,
                             (struct INTERFACE_PROPERTIES *)&v12[3],
                             a3);
    v8 = WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v9 = 21;
LABEL_12:
    WPP_SF__guid_(*(_QWORD *)(v8 + 16), v9, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)a2);
    v8 = WPP_GLOBAL_Control;
  }
LABEL_13:
  WcmInterfaceProperty = -2147023728;
LABEL_15:
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(v8 + 16), 0x16u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, WcmInterfaceProperty);
  if ( v6 )
    LeaveCriticalSection(v6);
  return WcmInterfaceProperty;
}
