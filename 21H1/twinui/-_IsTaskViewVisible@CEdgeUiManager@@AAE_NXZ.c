/*
 * XREFs of ?_IsTaskViewVisible@CEdgeUiManager@@AAE_NXZ @ 0x102349A3
 * Callers:
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z @ 0x10234B30 (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AAE_NW4EDGEUI_INDEX@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall CEdgeUiManager::_IsTaskViewVisible(IUnknown **this)
{
  bool v2; // bl
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v2 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  v3 = (void *)IUnknown_QueryService(
                 this[2],
                 (const GUID *const)&SID_MultitaskingViewVisibilityService,
                 &_GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307,
                 &ppvOut);
  if ( (int)v3 >= 0
    && (v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppvOut + 12))(
                       *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                       ppvOut,
                       10,
                       &v7),
        (int)v3 >= 0) )
  {
    v2 = v7 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      v3,
      v5,
      v6,
      v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return v2;
}
