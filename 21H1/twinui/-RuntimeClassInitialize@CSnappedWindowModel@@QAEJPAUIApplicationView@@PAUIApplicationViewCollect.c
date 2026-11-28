/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindowModel@@QAEJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x1038D348
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindowModel@@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Z @ 0x1038CCBD (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollec.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 */

void *__thiscall CSnappedWindowModel::RuntimeClassInitialize(int *this, int a2, int a3, int a4, int a5)
{
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=(this + 3, a4);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(this + 4, a3);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(this + 5, a2);
  v6 = (void *)CSnappedWindowModel::_EnumSnappedWindows(this, a5);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      53,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v6,
      v9,
      v10,
      savedregs);
  return v7;
}
