/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCA60
 * Callers:
 *     ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E (-EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 *     ??$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEdgeUiHint@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCAB3 (--$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VEdgeUiHint@@@12@AA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x1015AC00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChrom.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015ACC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnt_ea_1015ACC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x1015ACD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnt_ea_1015ACD0.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 *     ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QAE@XZ @ 0x1023A078 (--1-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@ABU_GUID@@PAPAX@Z @ 0x1023A416 (-EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 20))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
