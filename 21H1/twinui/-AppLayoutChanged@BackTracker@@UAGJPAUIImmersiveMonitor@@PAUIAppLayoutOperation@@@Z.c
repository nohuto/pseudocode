/*
 * XREFs of ?AppLayoutChanged@BackTracker@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10381400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner@@@Z @ 0x103818BC (-GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner.c)
 *     ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721 (-HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z.c)
 */

int __stdcall BackTracker::AppLayoutChanged(
        BackTracker *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  int TabletModePositioner; // esi
  int v4; // edx
  TabletModePositionerHelpers *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  struct IUnknown *v8; // [esp+4h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-8h]
  struct ITabletModePositioner *v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *((_DWORD *)this + 67) != 1 )
  {
    v10 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    TabletModePositioner = TabletModePositionerHelpers::GetTabletModePositioner(
                             v6,
                             v8,
                             (struct ITabletModePositioner **)v10);
    if ( TabletModePositioner >= 0 )
    {
      TabletModePositioner = BackStack::HandleLayoutChanged((BackTracker *)((char *)this + 12), a3, v10);
      if ( TabletModePositioner >= 0 )
      {
        TabletModePositioner = 0;
        goto LABEL_9;
      }
      v4 = 421;
    }
    else
    {
      v4 = 418;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (void *)TabletModePositioner,
      v7,
      v9,
      (int)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    return TabletModePositioner;
  }
  TabletModePositioner = -2147019873;
  wil::details::in1diag3::Return_Hr(
    415,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (void *)0x8007139F,
    (unsigned int)v6,
    (const char *)v8,
    (int)v10);
  return TabletModePositioner;
}
