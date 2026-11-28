/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803A225C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803A2414 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003AC34 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287330 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803A0958 (MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSnapAssistControllerBase::_ShowSnapAssist(__int64 a1, IUnknown *a2, __int128 *a3, int a4)
{
  __int128 v7; // xmm6
  int v8; // eax
  int MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  IUnknown *v14[2]; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  __int128 v16; // [rsp+3Ch] [rbp-34h]
  IUnknown *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v20; // [rsp+90h] [rbp+20h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+30h] BYREF

  v14[1] = (IUnknown *)-2LL;
  v7 = *a3;
  v21 = 0LL;
  LODWORD(v20) = 2;
  v14[0] = (IUnknown *)((a1 + 16) & -(__int64)(a1 != 0));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v21,
         &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
         v14,
         (int *)&v20);
  MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v8;
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    v14[0] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v14);
    v15 = a4;
    v16 = v7;
    v17 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v18 = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899_(
                                                                              &v20,
                                                                              (__int64)&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    if ( MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16E,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899);
LABEL_11:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_12;
    }
    v13 = 0LL;
    v10 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            (_QWORD *)(a1 + 40),
            &v13);
    MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v20, 2LL);
      MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        goto LABEL_11;
      }
      v11 = 374LL;
    }
    else
    {
      v11 = 368LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x158,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)MultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899;
}
