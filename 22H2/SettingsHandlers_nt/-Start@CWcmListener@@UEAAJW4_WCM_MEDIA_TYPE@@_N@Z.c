/*
 * XREFs of ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1801E0DE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801E1E8C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z @ 0x1801E2AA4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::Start(__int64 a1, int a2, char a3)
{
  CWcmListener *v6; // rcx
  unsigned int v7; // ebx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  *(_DWORD *)(a1 + 228) = a2;
  *(_BYTE *)(a1 + 232) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = a1;
  *(_DWORD *)(a1 + 32) = 1;
  *(GUID *)(a1 + 36) = GUID_NULL;
  *(WNF_STATE_NAME *)(a1 + 68) = WNF_WCM_INTERFACE_LIST;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  CWcmListener::_UpdateMap((CWcmListener *)a1);
  *(_BYTE *)(a1 + 224) = 0;
  v7 = CWcmListener::_SubscribeWnf(v6, (struct WNF_CONTEXT *)(a1 + 24));
  if ( a1 != -144 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v7);
  return v7;
}
