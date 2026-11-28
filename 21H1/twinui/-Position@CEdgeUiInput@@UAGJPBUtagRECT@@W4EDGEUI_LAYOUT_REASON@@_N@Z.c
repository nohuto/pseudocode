/*
 * XREFs of ?Position@CEdgeUiInput@@UAGJPBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x100BF600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?MakeRectOnEdge@EdgeUiHelpers@@YG?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@ABU2@I@Z @ 0x100B9CA2 (-MakeRectOnEdge@EdgeUiHelpers@@YG-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@ABU2@I@Z.c)
 *     ?GetTrayStuckPlace@CEdgeUiManager@@UAGJPAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x100B9D00 (-GetTrayStuckPlace@CEdgeUiManager@@UAGJPAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveShellHookNotification@@U?$ChainInterfaces@UIImmersiveMonitorNotificationSync@@UIImmersiveMonitorNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveSystemModeNotification@@UIImmersiveLayoutChanges@@UIFullScreenPositionerNotification@@UIRudeWindowManagerEvents@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEdgeUiManager@@UIEdgeUiManagerInternal@@UIEdgeUiInputCallback@@UITabletModeChangeListener@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C39B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C39B0.c)
 *     ?GetCornerMetrics@CEdgeUiManager@@UAGJPAI000@Z @ 0x100C4190 (-GetCornerMetrics@CEdgeUiManager@@UAGJPAI000@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AAE_NXZ @ 0x100FCD2F (-_IsTopEdge@CEdgeUiInput@@AAE_NXZ.c)
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z @ 0x101189B8 (-_ComputeCornerRegion@CEdgeUiInput@@AAEJHH_NPAPAUHRGN__@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CEdgeUiInput::Position(int a1, LONG *a2, int a3, bool a4)
{
  int v4; // eax
  int v5; // esi
  int (__stdcall ***v7)(_DWORD, _DWORD, _DWORD); // ecx
  int (__stdcall *v8)(_DWORD, _DWORD, _DWORD); // esi
  int v9; // eax
  int (__stdcall *v10)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // esi
  int v11; // eax
  unsigned int v12; // eax
  void *v13; // ecx
  int (__stdcall *v14)(_DWORD, _DWORD, _DWORD); // edi
  int v15; // eax
  int (__stdcall *v16)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // edi
  int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  int (__stdcall *v20)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *); // edi
  int v21; // eax
  int v22; // ecx
  int (__stdcall *v23)(_DWORD, _DWORD, _DWORD); // edi
  int v24; // eax
  int (__stdcall *v25)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *); // edi
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  int v29; // eax
  BOOL v30; // eax
  int v31; // [esp-Ch] [ebp-6Ch]
  int v32; // [esp-Ch] [ebp-6Ch]
  int v33; // [esp-8h] [ebp-68h]
  int v34; // [esp-4h] [ebp-64h]
  void *ppvOut; // [esp+10h] [ebp-50h] BYREF
  unsigned int v36; // [esp+14h] [ebp-4Ch] BYREF
  unsigned int v37; // [esp+18h] [ebp-48h] BYREF
  unsigned int v38; // [esp+1Ch] [ebp-44h] BYREF
  unsigned int v39; // [esp+20h] [ebp-40h] BYREF
  HRGN hRgn; // [esp+24h] [ebp-3Ch] BYREF
  tagRECT v41; // [esp+28h] [ebp-38h]
  RECT rc2; // [esp+38h] [ebp-28h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-18h] BYREF

  v4 = *(_DWORD *)(a1 + 56);
  hRgn = 0;
  memset(&rc2, 0, sizeof(rc2));
  switch ( v4 )
  {
    case 0:
    case 1:
    case 6:
      goto LABEL_2;
    case 2:
      *(_DWORD *)(a1 + 80) = (a2[3] - a2[1]) / 3;
      goto LABEL_7;
    case 3:
      ppvOut = 0;
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 - 4),
             (const GUID *const)&SID_EdgeUi,
             &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             &ppvOut) >= 0 )
      {
        v20 = *(int (__stdcall **)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *))(*(_DWORD *)ppvOut + 40);
        v21 = v20 == CEdgeUiManager::GetTrayStuckPlace
            ? CEdgeUiManager::GetTrayStuckPlace((CEdgeUiManager *)ppvOut, (enum EDGEUI_TRAYSTUCKPLACE *)&v36)
            : ((int (__thiscall *)(int (__stdcall *)(CEdgeUiManager *, enum EDGEUI_TRAYSTUCKPLACE *), void *, unsigned int *))v20)(
                v20,
                ppvOut,
                &v36);
        if ( v21 >= 0 )
        {
          v41 = *EdgeUiHelpers::MakeRectOnEdge(v36, a2, &Rect, v22);
          Rect = v41;
          rc2 = v41;
        }
      }
      goto LABEL_32;
    case 4:
      ppvOut = 0;
      v14 = ***(int (__stdcall ****)(_DWORD, _DWORD, _DWORD))(a1 - 4);
      v31 = *(_DWORD *)(a1 - 4);
      if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v31,
                &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &ppvOut);
      else
        v15 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, GUID *, void **))v14)(
                v14,
                v31,
                &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &ppvOut);
      if ( v15 < 0 )
        goto LABEL_32;
      v16 = *(int (__stdcall **)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12);
      v17 = v16 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v37, &v38, &v36, &v39)
          : ((int (__thiscall *)(int (__stdcall *)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *), void *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))v16)(
              v16,
              ppvOut,
              &v37,
              &v38,
              &v36,
              &v39);
      if ( v17 < 0 )
        goto LABEL_32;
      v18 = a2[1];
      v34 = v39 + v18 + v38;
      if ( !a4 )
      {
        v19 = v37 + v36;
        goto LABEL_25;
      }
      v33 = a2[2];
      v27 = v33 - v37 - v36;
      goto LABEL_41;
    case 5:
      ppvOut = 0;
      v23 = ***(int (__stdcall ****)(_DWORD, _DWORD, _DWORD))(a1 - 4);
      v32 = *(_DWORD *)(a1 - 4);
      if ( v23 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v24 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
                v32,
                &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &ppvOut);
      else
        v24 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, GUID *, void **))v23)(
                v23,
                v32,
                &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
                &ppvOut);
      if ( v24 < 0 )
        goto LABEL_32;
      v25 = *(int (__stdcall **)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12);
      v26 = v25 == CEdgeUiManager::GetCornerMetrics
          ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v38, &v36, &v39, &v37)
          : ((int (__thiscall *)(int (__stdcall *)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *), void *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))v25)(
              v25,
              ppvOut,
              &v38,
              &v36,
              &v39,
              &v37);
      if ( v26 < 0 )
        goto LABEL_32;
      v18 = a2[1];
      v34 = v37 + v18 + v36;
      if ( a4 )
      {
        v19 = v39 + v38;
LABEL_25:
        SetRect(&rc2, *a2, v18, *a2 + v19, v34);
      }
      else
      {
        v33 = a2[2];
        v27 = v33 - v38 - v39;
LABEL_41:
        SetRect(&rc2, v27, v18, v33, v34);
      }
LABEL_32:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
LABEL_2:
      if ( GetWindowRect(*(HWND *)(a1 + 60), &Rect) && EqualRect(&Rect, &rc2) )
        return (int)hRgn;
      SetWindowRgn(*(HWND *)(a1 + 60), 0, 0);
      SetWindowPos(*(HWND *)(a1 + 60), 0, rc2.left, rc2.top, rc2.right - rc2.left, rc2.bottom - rc2.top, 0x14u);
      if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rc2)
        && ((v29 = *(_DWORD *)(a1 + 56), v29 == 4) || v29 == 5 || v29 == 7 || v29 == 6) )
      {
        v5 = CEdgeUiInput::_ComputeCornerRegion(
               (CEdgeUiInput *)(a1 - 12),
               rc2.right - rc2.left,
               rc2.bottom - rc2.top,
               a4,
               &hRgn);
        if ( v5 >= 0 && !SetWindowRgn(*(HWND *)(a1 + 60), hRgn, 0) )
          DeleteObject(hRgn);
      }
      else
      {
        if ( CEdgeUiInput::_IsTopEdge((CEdgeUiInput *)(a1 - 12)) )
        {
          v30 = IsRectEmpty(&rc2);
          ShowWindow(*(HWND *)(a1 + 60), v30 ? 0 : 4);
        }
        return (int)hRgn;
      }
      return v5;
    case 7:
      v28 = a2[3];
      if ( a4 )
        SetRect(&rc2, *a2, v28 - 20, *a2 + 20, v28);
      else
        SetRect(&rc2, a2[2] - 20, v28 - 20, a2[2], v28);
      goto LABEL_2;
    case 8:
LABEL_7:
      SetRectEmpty(&rc2);
      v7 = *(int (__stdcall ****)(_DWORD, _DWORD, _DWORD))(a1 - 4);
      ppvOut = 0;
      v41.left = *a2;
      v41.top = a2[1];
      v41.right = a2[2];
      v41.bottom = v41.top + 4;
      v8 = **v7;
      if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface )
        v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener>>::QueryInterface(
               v7,
               &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
               &ppvOut);
      else
        v9 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int (__stdcall ***)(_DWORD, _DWORD, _DWORD), GUID *, void **))v8)(
               v8,
               v7,
               &_GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
               &ppvOut);
      if ( v9 >= 0 )
      {
        v10 = *(int (__stdcall **)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_DWORD *)ppvOut + 12);
        v11 = v10 == CEdgeUiManager::GetCornerMetrics
            ? CEdgeUiManager::GetCornerMetrics((CEdgeUiManager *)ppvOut, &v37, &v38, &v36, &v39)
            : ((int (__thiscall *)(int (__stdcall *)(CEdgeUiManager *__hidden, unsigned int *, unsigned int *, unsigned int *, unsigned int *), void *, unsigned int *, unsigned int *, unsigned int *, unsigned int *))v10)(
                v10,
                ppvOut,
                &v37,
                &v38,
                &v36,
                &v39);
        if ( v11 >= 0 )
        {
          v12 = v36 + v37;
          if ( a4 )
            v41.right -= v12;
          else
            v41.left += v12;
        }
      }
      v13 = ppvOut;
      rc2 = v41;
      if ( ppvOut )
      {
        ppvOut = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      goto LABEL_2;
    default:
      SetRectEmpty(&rc2);
      return -2147418113;
  }
}
