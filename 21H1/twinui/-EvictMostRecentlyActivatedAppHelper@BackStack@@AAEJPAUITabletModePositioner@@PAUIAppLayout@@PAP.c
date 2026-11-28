/*
 * XREFs of ?EvictMostRecentlyActivatedAppHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@PAPAUIAppLayoutOperation@@@Z @ 0x1038304A
 * Callers:
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIApplicationView@@1@Z @ 0x10383535 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIAppli.c)
 */

void *__thiscall BackStack::EvictMostRecentlyActivatedAppHelper(
        BackStack *this,
        struct ITabletModePositioner *a2,
        struct IAppLayout *a3,
        struct IAppLayoutOperation **a4)
{
  void *ApplicationViewsInActivationOrder; // eax
  void *v5; // esi
  int v6; // edx
  struct IAppLayout *v8; // [esp+0h] [ebp-14h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  struct IApplicationView **v10; // [esp+4h] [ebp-10h]
  const char *v11; // [esp+4h] [ebp-10h]
  struct IApplicationView **v12; // [esp+8h] [ebp-Ch]
  int v13; // [esp+8h] [ebp-Ch]
  int v14; // [esp+Ch] [ebp-8h] BYREF
  _DWORD **v15; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v14 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  ApplicationViewsInActivationOrder = (void *)TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                                0,
                                                v8,
                                                v10,
                                                v12);
  v5 = ApplicationViewsInActivationOrder;
  if ( (int)ApplicationViewsInActivationOrder >= 0 )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, struct ITabletModePositioner *, GUID *, GUID *, _DWORD ***))(*(_DWORD *)a2 + 40))(
                   *(_DWORD *)(*(_DWORD *)a2 + 40),
                   a2,
                   &CLSID_AppSwitchOperation,
                   &_GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
                   &v15);
    if ( (int)v5 >= 0 )
    {
      v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int))(*v15)[7])((*v15)[7], v15, v14, 1);
      if ( (int)v5 >= 0 )
      {
        v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IAppLayoutOperation **))**v15)(
                       **v15,
                       v15,
                       &_GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                       a4);
        if ( (int)v5 >= 0 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v6 = 500;
      }
      else
      {
        v6 = 499;
      }
    }
    else
    {
      v6 = 498;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v5,
      v9,
      v11,
      v13);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    495,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    ApplicationViewsInActivationOrder,
    v9,
    v11,
    v13);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v5;
}
