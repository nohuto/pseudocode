/*
 * XREFs of ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039AD50
 * Callers:
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B844 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x18039B2E4 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::EvictMostRecentlyActivatedAppHelper(
        BackStack *this,
        struct ITabletModePositioner *a2,
        struct IAppLayout *a3,
        struct IAppLayoutOperation **a4)
{
  struct IApplicationView **v7; // r9
  int ApplicationViewsInActivationOrder; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BackStack *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = this;
  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                        a3,
                                        (struct IAppLayout *)&v15,
                                        0LL,
                                        v7);
  v9 = ApplicationViewsInActivationOrder;
  if ( ApplicationViewsInActivationOrder >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v10 = (*(__int64 (__fastcall **)(struct ITabletModePositioner *, GUID *, GUID *, BackStack **))(*(_QWORD *)a2 + 80LL))(
            a2,
            &CLSID_AppSwitchOperation,
            &GUID_b3b709e2_bf68_4d75_b725_6b7d34fa01d3,
            &v14);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(BackStack *, __int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, v15, 1LL);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(BackStack *, GUID *, struct IAppLayoutOperation **))v14)(
                v14,
                &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                a4);
        v9 = v10;
        if ( v10 >= 0 )
        {
          v9 = 0;
          goto LABEL_11;
        }
        v11 = 500LL;
      }
      else
      {
        v11 = 499LL;
      }
    }
    else
    {
      v11 = 498LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v10);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1EF,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)ApplicationViewsInActivationOrder);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v9;
}
