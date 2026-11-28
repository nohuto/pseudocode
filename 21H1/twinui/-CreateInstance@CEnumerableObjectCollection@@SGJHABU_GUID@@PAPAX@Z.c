/*
 * XREFs of ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z @ 0x100BC9D0 (-GetMonitorArray@CImmersiveMonitorManager@@EAGJPAPAUIObjectArray@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z @ 0x10207759 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QAEJPBQBGIPAUIImageDownloadedEventHandler@@@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 *     ?CompleteFileUpdate@CFilePickerController@@UAGJPAUIFileUpdateResult@@@Z @ 0x1032FF60 (-CompleteFileUpdate@CFilePickerController@@UAGJPAUIFileUpdateResult@@@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x103696C3 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 *     ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectArray@@@Z @ 0x103860E0 (-GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectA.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUIAppLayout@@PAPAUIObjectCollection@@@Z @ 0x1038861E (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IAEJABV-$CCoSimpleArray@V-$ComPtr@UISnapp.c)
 *     ?GetViews@ApplicationViewFilteredCollection@@UAGJPAPAUIObjectArray@@@Z @ 0x1038DD30 (-GetViews@ApplicationViewFilteredCollection@@UAGJPAPAUIObjectArray@@@Z.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __stdcall CEnumerableObjectCollection::CreateInstance(_DWORD *a1, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  IRudeWindowManagerEvents *v4; // eax
  IRudeWindowManagerEvents *v5; // ebx

  *a1 = 0;
  v3 = -2147024882;
  v4 = (IRudeWindowManagerEvents *)operator new(0x28u, (const struct std::nothrow_t *)std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    IRudeWindowManagerEvents::IRudeWindowManagerEvents(v4);
    IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)((char *)v5 + 4));
    IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)((char *)v5 + 8));
    *(_DWORD *)v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_DWORD *)v5 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_DWORD *)v5 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v5 + 3) = 1;
    *((_DWORD *)v5 + 4) = 4;
    *((_DWORD *)v5 + 5) = 0;
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
    *((_DWORD *)v5 + 9) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, IRudeWindowManagerEvents *, GUID *, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           a1);
    (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
