/*
 * XREFs of ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D
 * Callers:
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayout@@@Z @ 0x103882F0 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UAGJPAUIImmersiveMonitor@@PAUIAppLayo.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@@Z @ 0x103887D1 (-_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@ABV-$CCoSimpl.c)
 *     ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geometry@@@Z @ 0x10388A05 (-_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IAE_NPAUIImmersiveMonitor@@ABUCRect@Geome.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@PAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x10388A6B (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@PAV-$CCo.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388CD6 (-_ShowSnapAssist@CSnapAssistControllerBase@@IAEJPAUIApplicationViewCollection@@ABUCRect@Geometry.c)
 *     ?IsSnapAssistSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z @ 0x1038C564 (-IsSnapAssistSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z.c)
 *     ?ApplicationViewFilteredCollection_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIApplicationViewVisibilityDebouncedNotificationService@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x1038DAA2 (-ApplicationViewFilteredCollection_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIApplica.c)
 */

void *__thiscall CSnapAssistControllerBase::_SnapAssistTriggered(
        _DWORD *this,
        CEnumerableObjectCollection *a2,
        uintptr_t a3,
        int a4)
{
  struct IImmersiveMonitor *lpVtbl; // esi
  void *SnappedWindowsForMonitor; // eax
  CSnapAssistControllerBase *v9; // ecx
  void *v10; // edi
  int v11; // edx
  struct IApplicationViewCollection *v12; // esi
  struct IApplicationViewVisibilityDebouncedNotificationService *v13; // ecx
  int v14; // edx
  SnapLayoutHelpers *v15; // [esp+0h] [ebp-40h]
  const struct _GUID *v16; // [esp+0h] [ebp-40h]
  unsigned int v17; // [esp+0h] [ebp-40h]
  struct IImmersiveSettingsCache *v18; // [esp+4h] [ebp-3Ch]
  char *v19; // [esp+4h] [ebp-3Ch]
  const char *v20; // [esp+4h] [ebp-3Ch]
  int v21; // [esp+8h] [ebp-38h]
  struct IObjectCollection StackCookie; // [esp+Ch] [ebp-34h] BYREF
  CEnumerableObjectCollection *StackCookie_4; // [esp+10h] [ebp-30h] BYREF
  int v24; // [esp+14h] [ebp-2Ch]
  int v25; // [esp+18h] [ebp-28h] BYREF
  _DWORD *v26[4]; // [esp+1Ch] [ebp-24h] BYREF
  tagRECT v27; // [esp+2Ch] [ebp-14h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  StackCookie_4 = a2;
  v24 = HIDWORD(a3);
  lpVtbl = (struct IImmersiveMonitor *)a3;
  StackCookie.lpVtbl = (struct IObjectCollectionVtbl *)a3;
  if ( !SnapLayoutHelpers::IsSnapAssistSettingEnabled(v15, v18) )
    return 0;
  memset(v26, 0, sizeof(v26));
  SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(this, a3, v26);
  v10 = SnappedWindowsForMonitor;
  if ( (int)SnappedWindowsForMonitor >= 0 )
  {
    v10 = 0;
    memset(&v27, 0, sizeof(v27));
    if ( StackCookie_4 )
    {
      v27 = *(tagRECT *)StackCookie_4;
      lpVtbl = (struct IImmersiveMonitor *)StackCookie.lpVtbl;
    }
    else if ( CSnapAssistControllerBase::_DetermineSnapAssistLocation(a3, v26, &v27) < 0 )
    {
      goto LABEL_25;
    }
    if ( CSnapAssistControllerBase::_IsValidSnapAssistLocation(v9, lpVtbl, (const struct Geometry::CRect *)&v27) )
    {
      StackCookie_4 = 0;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&StackCookie_4);
      v10 = CSnapAssistControllerBase::_CollectItemsForSnapAssist(this, (int)v26, v24, &StackCookie_4);
      if ( (int)v10 < 0 )
      {
        v11 = 178;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          v11,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          v10,
          (unsigned int)v16,
          v19,
          v21);
LABEL_21:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&StackCookie_4);
        goto LABEL_25;
      }
      v12 = StackCookie_4;
      v10 = (void *)(*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, int *))(*(_DWORD *)StackCookie_4 + 12))(
                      *(_DWORD *)(*(_DWORD *)StackCookie_4 + 12),
                      StackCookie_4,
                      &v25);
      if ( (int)v10 < 0 )
      {
        v11 = 181;
        goto LABEL_14;
      }
      if ( v25 )
      {
        StackCookie.lpVtbl = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
        v10 = (void *)ApplicationViewFilteredCollection_CreateInstance(v12, v13, &StackCookie, v16, (void **)v19);
        if ( (int)v10 < 0 )
        {
          v14 = 186;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            v14,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            v10,
            v17,
            v20,
            v21);
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
          goto LABEL_21;
        }
        v10 = CSnapAssistControllerBase::_ShowSnapAssist(this, (int)StackCookie.lpVtbl, &v27.left, a4);
        if ( (int)v10 < 0 )
        {
          v14 = 187;
          goto LABEL_20;
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&StackCookie);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&StackCookie_4);
    }
    v10 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    162,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    SnappedWindowsForMonitor,
    (unsigned int)v16,
    v19,
    v21);
LABEL_25:
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)v26);
  return v10;
}
