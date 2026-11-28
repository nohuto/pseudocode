/*
 * XREFs of ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20 (-OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C (-RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC03A (-CanMaximizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC05D (-CanResizeView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?IsMaximizedView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z @ 0x101BC17C (-IsMaximizedView@ApplicationViewHelpers@@YG_NPAUIApplicationView@@@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EC220 (-HandleRecoveryForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x101ECAE6 (-MoveViewsToMonitor@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@AAV-$vector@UViewSizePai.c)
 *     ?ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z @ 0x101ED4F0 (-ResizeView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?ViewChangedFocus@CompactOverlayPositioner@@UAGJPAUIApplicationView@@H@Z @ 0x101EDD10 (-ViewChangedFocus@CompactOverlayPositioner@@UAGJPAUIApplicationView@@H@Z.c)
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z @ 0x102D12F0 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UAGJPAUIApplicationView@@@Z.c)
 *     ?OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z @ 0x103869A0 (-OnWindowArrangementCompleted@CShellSnapComponent@@UAGXPAUIApplicationView@@K@Z.c)
 *     ?ItemSelected@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@PBUtagRECT@@@Z @ 0x10387E50 (-ItemSelected@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@PBUtagRECT@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6 (-IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z.c)
 *     ?GetWindow@CSnappedWindow@@UBGPAUHWND__@@XZ @ 0x1038CB70 (-GetWindow@CSnappedWindow@@UBGPAUHWND__@@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall ApplicationViewHelpers::GetWindowForView(_DWORD **ecx0)
{
  _DWORD *v2; // esi
  void *v3; // eax
  int v4; // edx
  int v5; // edi
  void *v7; // eax
  int v8; // esi
  void *v9; // eax
  int v10; // edi
  void *v11; // eax
  void *v12; // eax
  int v13; // edi
  unsigned int v14; // [esp+0h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h]
  int v17; // [esp+Ch] [ebp-14h] BYREF
  int v18; // [esp+10h] [ebp-10h] BYREF
  int v19; // [esp+14h] [ebp-Ch] BYREF
  int v20; // [esp+18h] [ebp-8h] BYREF
  int v21; // [esp+1Ch] [ebp-4h] BYREF

  v2 = *ecx0;
  v17 = 0;
  v18 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))*v2)(
         *v2,
         ecx0,
         &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v18) < 0 )
  {
    v19 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
    v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**ecx0)(
                   **ecx0,
                   ecx0,
                   &_GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
                   &v19);
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v7,
        v14,
        v15,
        v16);
    }
    else
    {
      v8 = v19;
      v20 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 12))(
                     *(_DWORD *)(*(_DWORD *)v8 + 12),
                     v8,
                     &v20);
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          v9,
          v14,
          v15,
          v16);
      }
      else
      {
        v10 = v20;
        v21 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
        v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v10 + 12))(
                        *(_DWORD *)(*(_DWORD *)v10 + 12),
                        v10,
                        5,
                        &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                        &v21);
        if ( v11 == (void *)-2147023728 )
        {
          v13 = v20;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
          v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)v13 + 12))(
                          *(_DWORD *)(*(_DWORD *)v13 + 12),
                          v13,
                          0,
                          &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                          &v21);
        }
        if ( (int)v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            v11,
            v14,
            v15,
            v16);
        }
        else
        {
          v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v21 + 16))(
                          *(_DWORD *)(*(_DWORD *)v21 + 16),
                          v21,
                          &v17);
          if ( (int)v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
              v12,
              v14,
              v15,
              v16);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
  }
  else
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v18 + 12))(
                   *(_DWORD *)(*(_DWORD *)v18 + 12),
                   v18,
                   &v17);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v3,
        v14,
        v15,
        v16);
  }
  v4 = v18;
  v5 = v17;
  if ( v18 )
  {
    v18 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v5;
}
