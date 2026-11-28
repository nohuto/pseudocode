/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x1803989E0
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x180399304 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x180398F04 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1803999BC (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  __int64 v2; // rbx
  struct IApplicationView *v3; // rdi
  char v4; // cl
  int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rsi
  int ApplicationViewsFromLayout; // eax
  unsigned int v10; // esi
  __int64 v12; // rdx
  struct IApplicationView **v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  char v15; // [rsp+70h] [rbp+48h]
  int v16; // [rsp+78h] [rbp+50h] BYREF
  struct IApplicationView *v17; // [rsp+80h] [rbp+58h] BYREF
  __int64 v18; // [rsp+88h] [rbp+60h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v5 = 0;
  v15 = 0;
  v6 = *((_QWORD *)this + 1);
  v16 = 0;
  if ( !v6 )
  {
LABEL_13:
    v10 = 0;
    goto LABEL_14;
  }
  v7 = 24 * v6 - 24;
  while ( 1 )
  {
    v8 = *(_QWORD *)this;
    if ( *(_DWORD *)(v7 + *(_QWORD *)this + 8) == 1 )
      break;
LABEL_12:
    v7 -= 24LL;
    if ( !--v6 )
      goto LABEL_13;
  }
  if ( !v4 )
  {
    v15 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                   *(TabletModePositionerHelpers **)(v7 + v8),
                                   (struct IAppLayout *)&v16,
                                   (unsigned int *)&v18,
                                   &v17,
                                   v13);
    v10 = ApplicationViewsFromLayout;
    if ( ApplicationViewsFromLayout < 0 )
    {
      v12 = 365LL;
      goto LABEL_17;
    }
    v2 = v18;
    v3 = v17;
    v5 = v16;
    goto LABEL_11;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + v8) + 184LL))(*(_QWORD *)(v7 + v8), v2)
    && (v5 != 2
     || !(*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(**(_QWORD **)(v7 + v8) + 184LL))(
           *(_QWORD *)(v7 + v8),
           v3))
    || (ApplicationViewsFromLayout = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                                       this,
                                       v6 - 1),
        v10 = ApplicationViewsFromLayout,
        ApplicationViewsFromLayout >= 0) )
  {
LABEL_11:
    v4 = v15;
    goto LABEL_12;
  }
  v12 = 374LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (const char *)(unsigned int)ApplicationViewsFromLayout);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v10;
}
