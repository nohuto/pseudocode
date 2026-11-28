/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_NPAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z @ 0x10234B30 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 */

int __stdcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        bool a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  int v7; // ebx
  char *v8; // esi
  int v9; // eax
  int v10; // edi
  bool v11; // cl
  struct tagPOINT v13; // [esp-Ch] [ebp-24h]
  int v14; // [esp+Ch] [ebp-Ch] BYREF
  struct IEdgeUiMouseInvocation *v15; // [esp+10h] [ebp-8h] BYREF
  char v16; // [esp+17h] [ebp-1h] BYREF

  v7 = -2147024809;
  *a6 = 0;
  v8 = (char *)this - 76;
  *a7 = 0;
  v9 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 76, a2);
  v10 = v9;
  if ( (v9 == 3 || v9 == 2 || (unsigned int)(v9 - 4) <= 3)
    && !(unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v8, v9) )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    v7 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v8, v10, &v15);
    if ( v7 >= 0 )
    {
      v14 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      if ( ((**(int (__thiscall ***)(_DWORD, struct IEdgeUiMouseInvocation *, GUID *, int *))v15)(
              **(_DWORD **)v15,
              v15,
              &_GUID_dec04b18_357e_41d8_9b71_b991243bea34,
              &v14) < 0
         || (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 16))(*(_DWORD *)(*(_DWORD *)v14 + 16), v14))
        && (v13.y = a5.x,
            v13.x = (LONG)&v16,
            CEdgeUiManager::_TryShowEdgeHint((CEdgeUiManager *)((char *)this - 76), a2, a3, v11, v13, (bool *)a5.y) >= 0)
        && v16
        && !a4 )
      {
        v7 = 0;
        *a6 = 1;
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 53);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
        *a7 = v15;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)EdgeUi_Invoke_Mouse_HitSingleEdge,
            dword_10049250[v10]);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  return v7;
}
