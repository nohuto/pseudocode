/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459 (-_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z @ 0x10234637 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z @ 0x10234B30 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 *     _IsDirectXAppRunningFullScreen@0 @ 0x103CE8C7 (_IsDirectXAppRunningFullScreen@0.c)
 */

int __stdcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        struct tagPOINT a4,
        bool *a5,
        struct IEdgeUiTouchInvocation **a6,
        struct IEdgeUiTouchInvocation **a7)
{
  CEdgeUiManager *v7; // ebx
  int v8; // edi
  unsigned int v9; // esi
  bool v10; // cl
  struct tagPOINT v12; // [esp-Ch] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-Ch] BYREF
  struct IEdgeUiTouchInvocation *v15; // [esp+18h] [ebp-8h] BYREF
  char v16; // [esp+1Fh] [ebp-1h] BYREF

  *a5 = 0;
  v7 = (CEdgeUiManager *)((char *)this - 76);
  v8 = -2147024809;
  *a6 = 0;
  *a7 = 0;
  v9 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  if ( v9 <= 3 )
  {
    if ( IsDirectXAppRunningFullScreen()
      || (unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v7, v9) )
    {
      return -2147467259;
    }
    else
    {
      v15 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      v8 = CEdgeUiManager::_AcquireTouchInvokerForEdge(v7, v9, &v15);
      if ( v8 >= 0 )
      {
        v13 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        if ( ((**(int (__thiscall ***)(_DWORD, struct IEdgeUiTouchInvocation *, GUID *, int *))v15)(
                **(_DWORD **)v15,
                v15,
                &_GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                &v13) < 0
           || (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 16))(*(_DWORD *)(*(_DWORD *)v13 + 16), v13))
          && (v12.y = a4.x, v12.x = (LONG)&v16,
                            CEdgeUiManager::_TryShowEdgeHint(v7, a2, a3, v10, v12, (bool *)a4.y) >= 0)
          && v16 )
        {
          v8 = 0;
          *a5 = 1;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
            (int *)this + 51,
            (int)a2);
          Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 53);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
          *a6 = v15;
          if ( v9 == 2 )
            CEdgeUiManager::_AcquireInvokerForComponent(v7, 4, &_GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a7);
          ppv = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          if ( CoCreateInstance(&CLSID_UIHostNoLaunch, 0, 4u, &_GUID_37c994e7_432b_4834_a2f7_dce1f13b834b, &ppv) >= 0 )
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 20))(*(_DWORD *)(*(_DWORD *)ppv + 20), ppv);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Continuous_Start,
              dword_10080D14[v9]);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    }
  }
  return v8;
}
