/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18039B524
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180398AD0 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18039A8E8 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x18039AC00 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039AE88 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x18039B7BC (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 */

__int64 __fastcall BackStack::HandleLayoutChanged(
        BackStack *this,
        struct IAppLayoutOperation *a2,
        struct ITabletModePositioner *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11) )
    {
      v6 = BackStack::FlattenPreviousLayouts(this, a3);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 42LL;
        goto LABEL_12;
      }
      v6 = BackStack::AddLayoutChangeStackEntry(this, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 45LL;
        goto LABEL_12;
      }
      v6 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 48LL;
        goto LABEL_12;
      }
      v6 = BackStack::OnBackStackUpdated(this);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 51LL;
        goto LABEL_12;
      }
    }
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 38LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v7;
}
