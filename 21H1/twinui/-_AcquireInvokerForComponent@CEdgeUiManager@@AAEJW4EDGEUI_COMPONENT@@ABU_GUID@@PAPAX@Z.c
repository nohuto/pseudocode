/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AAEJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x10234459
 * Callers:
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@PAUIImmersiveApplication@@@Z @ 0x10232D70 (-DiscreteInvokeForApp@CEdgeUiManager@@UAGJW4EDGEUI_COMPONENT@@PAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z @ 0x10233EC0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiTouchInvocation@@PAH@Z.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x102345F8 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z @ 0x10234637 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AAEJW4EDGEUI_INDEX@@PAPAUIEdgeUiTouchInvocation@@@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10232B3E (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z @ 0x102378DC (-CEdgeInvoker_CreateInstance@@YGJW4EDGEUI_COMPONENT@@ABU_GUID@@PAPAX@Z.c)
 *     ?FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z @ 0x103B4457 (-FindObjectInListAndCallCreator@@YGJPBUtagLOCAL_OBJECT_ENTRY@@ABU_GUID@@1PAPAX@Z.c)
 */

int __thiscall CEdgeUiManager::_AcquireInvokerForComponent(int this, int a2, int a3, _DWORD *a4)
{
  int v5; // esi
  CFileExtensionVector **v6; // eax
  CFileExtensionVector *v7; // eax
  HRESULT Service; // eax
  IUnknown *v9; // esi
  int v10; // eax
  const struct _GUID *v12; // [esp+0h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-14h]
  CFileExtensionVector **v14; // [esp+Ch] [ebp-Ch]
  IUnknown *v15; // [esp+10h] [ebp-8h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-4h] BYREF

  v5 = -2147024809;
  *a4 = 0;
  if ( (unsigned int)a2 > 6 )
    return v5;
  v6 = (CFileExtensionVector **)(this + 4 * (a2 + 63));
  v14 = v6;
  if ( *v6 )
    return (**(int (__thiscall ***)(_DWORD, CFileExtensionVector *, int, _DWORD *))*v6)(**(_DWORD **)*v6, *v6, a3, a4);
  v7 = *(CFileExtensionVector **)(this + 328);
  v5 = -2147023728;
  punk = 0;
  v15 = (IUnknown *)v7;
  if ( v7 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    Service = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, int, int, IUnknown **))v15->__vftable[1].QueryInterface)(
                v15->__vftable[1].QueryInterface,
                v15,
                *(_DWORD *)(this + 8),
                a2,
                a3,
                &punk);
    goto LABEL_19;
  }
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    Service = IUnknown_QueryService(
                *(IUnknown **)(this + 8),
                (const GUID *const)&SID_AllUpView,
                &_GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_19;
  }
  if ( a2 == 2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    punk = 0;
    v10 = FindObjectInListAndCallCreator(
            (const struct tagLOCAL_OBJECT_ENTRY *)&_GUID_00000000_0000_0000_c000_000000000046,
            (const struct _GUID *)&punk,
            v12,
            v13);
    goto LABEL_14;
  }
  if ( a2 <= 2 )
  {
    v5 = -2147024809;
    goto LABEL_21;
  }
  if ( a2 <= 4 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    v10 = CEdgeInvoker_CreateInstance(a2, &punk);
LABEL_14:
    v5 = v10;
    if ( v10 < 0 )
      goto LABEL_21;
    Service = IUnknown_SetSite(punk, (IUnknown *)this);
LABEL_19:
    v5 = Service;
    if ( Service < 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
  if ( a2 == 5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
    Service = IUnknown_QueryService(
                *(IUnknown **)(this + 8),
                &_GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                &_GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
    goto LABEL_19;
  }
  if ( !IsEqualGUID(v12, (const struct _GUID *)v13) )
    goto LABEL_21;
  v15 = *(IUnknown **)(this + 324);
  v9 = v15;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((CFileExtensionVector **)&v15);
  v15 = punk;
  punk = v9;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
  v5 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v14, (CFileExtensionVector **)&punk);
LABEL_21:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&punk);
  if ( v5 >= 0 )
  {
    v6 = v14;
    return (**(int (__thiscall ***)(_DWORD, CFileExtensionVector *, int, _DWORD *))*v6)(**(_DWORD **)*v6, *v6, a3, a4);
  }
  return v5;
}
