/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242C3E
 * Callers:
 *     _DeviceDiscoveryExperienceManager_CreateInstance@8 @ 0x102437D0 (_DeviceDiscoveryExperienceManager_CreateInstance@8.c)
 *     _DisplayTopologyExperienceManager_CreateInstance@8 @ 0x10243830 (_DisplayTopologyExperienceManager_CreateInstance@8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAPAUIServiceProvider@@AAY0DB@$$CBG@Z @ 0x10242BC5 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AAPAUIServiceProvider@@AAY0D.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        struct IServiceProvider **a1,
        const WCHAR *a2,
        CHostExperienceManager **a3)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
           a3,
           a1,
           a2);
}
