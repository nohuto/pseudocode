/*
 * XREFs of ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x18039B2E4
 * Callers:
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039AD50 (-EvictMostRecentlyActivatedAppHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIAppLayout@@.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039AE88 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B844 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x18039B124 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
        TabletModePositionerHelpers *this,
        struct IAppLayout *a2,
        struct IApplicationView **a3,
        struct IApplicationView **a4)
{
  int ApplicationViewsFromLayout; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rsi
  struct IApplicationView *v11; // rdi
  struct IApplicationView *v12; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  struct IApplicationView *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  *(_QWORD *)a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 this,
                                 (struct IAppLayout *)&v16,
                                 (unsigned int *)&v18,
                                 &v17);
  v8 = ApplicationViewsFromLayout;
  if ( ApplicationViewsFromLayout < 0 )
  {
    v9 = 65LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)ApplicationViewsFromLayout);
    goto LABEL_17;
  }
  v10 = v18;
  if ( (_DWORD)v16 == 2 )
  {
    ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v18 + 184LL))(
                                   v18,
                                   &v16);
    v8 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v9 = 71LL;
      goto LABEL_10;
    }
    v11 = v17;
    ApplicationViewsFromLayout = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned __int64 *))(*(_QWORD *)v17 + 184LL))(
                                   v17,
                                   &v14);
    v8 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v9 = 72LL;
      goto LABEL_10;
    }
    if ( v14 > v16 )
    {
      v12 = (struct IApplicationView *)v10;
      v10 = (__int64)v11;
      v11 = v12;
      v17 = v12;
    }
  }
  else
  {
    v11 = v17;
  }
  v18 = 0LL;
  *(_QWORD *)a2 = v10;
  if ( a3 )
  {
    v17 = 0LL;
    *a3 = v11;
  }
  v8 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v8;
}
