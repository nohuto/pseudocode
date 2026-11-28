/*
 * XREFs of ?CSnappedWindowModel_CreateInstance@@YGJPAUIApplicationView@@PAUIApplicationViewCollection@@PAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@ABU_GUID@@PAPAX@Z @ 0x1038D1FF
 * Callers:
 *     ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UAGJPAUHWND__@@PAPAUIApplicationView@@@Z @ 0x10385AF0 (-GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UAGJPAUHWND__@@PAPAUIApplicationView@@@Z.c)
 *     ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectArray@@@Z @ 0x103860E0 (-GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAPAUIObjectA.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AAEJPAUIApplicationView@@@Z @ 0x10387382 (-_EnsureWindowModel@CShellSnapComponent@@AAEJPAUIApplicationView@@@Z.c)
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@PAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x10388A6B (-_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@PAV-$CCo.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRect@Geometry@@@Z @ 0x10389074 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AAEJPAUIApplicationView@@W4SNAP_LOCATION@@PAUCRe.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YGJPAPAVCSnappedWindowModel@@AAPAUIApplicationView@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveMonitorManager@@AAW4SnappedWindowOcclusionModel@@@Z @ 0x1038CCBD (--$MakeAndInitialize@VCSnappedWindowModel@@V1@AAPAUIApplicationView@@AAPAUIApplicationViewCollec.c)
 */

void *__fastcall CSnappedWindowModel_CreateInstance(int a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // edi
  void *v7; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-18h]
  const char *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  int v13; // [esp+Ch] [ebp-Ch] BYREF
  int v14; // [esp+10h] [ebp-8h] BYREF
  CSnappedWindowModel *v15; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v15 = 0;
  v6 = a6;
  v13 = a1;
  v14 = a2;
  *a6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v7 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindowModel,CSnappedWindowModel,IApplicationView * &,IApplicationViewCollection * &,IImmersiveMonitorManager * &,enum SnappedWindowOcclusionModel &>(
                 &v15,
                 &v13,
                 &v14,
                 &a3,
                 &a4);
  if ( (int)v7 < 0 )
  {
    v8 = 165;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v7,
      v10,
      v11,
      v12);
    goto LABEL_6;
  }
  v7 = (void *)(**(int (__thiscall ***)(_DWORD, CSnappedWindowModel *, GUID *, _DWORD *))v15)(
                 **(_DWORD **)v15,
                 v15,
                 &_GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
                 v6);
  if ( (int)v7 < 0 )
  {
    v8 = 166;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v7;
}
