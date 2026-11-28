/*
 * XREFs of ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x180049DF0
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800498DC (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@Z @ 0x18004BAAC (--$com_weak_query@PEAVAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@wil@@YA-AV-$c.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___ @ 0x18004BB58 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--then__la.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___ @ 0x18004BE88 (Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLightReductionSta.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  struct wil::details::IFunctorHost *v8; // r8
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  struct wil::details::IFunctorHost *v17; // r8
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  int v20; // [rsp+28h] [rbp-E0h] BYREF
  int v21; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+38h] [rbp-D0h]
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *v27; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-98h] BYREF
  __int128 v30; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v31[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v32[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v33[3]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v34[3]; // [rsp+C8h] [rbp-40h] BYREF
  DiagnosticsInfo v35; // [rsp+E0h] [rbp-28h] BYREF
  const char *v36; // [rsp+E8h] [rbp-20h]
  const char *v37; // [rsp+F0h] [rbp-18h]
  __int16 v38; // [rsp+F8h] [rbp-10h]
  struct DiagnosticsInfo v39; // [rsp+100h] [rbp-8h] BYREF
  const char *v40; // [rsp+108h] [rbp+0h]
  const char *v41; // [rsp+110h] [rbp+8h]
  __int16 v42; // [rsp+118h] [rbp+10h]
  _QWORD v43[2]; // [rsp+120h] [rbp+18h] BYREF
  int v44; // [rsp+130h] [rbp+28h]
  __int64 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  int *v47; // [rsp+148h] [rbp+40h]
  __int64 *v48; // [rsp+150h] [rbp+48h]
  _BYTE *v49; // [rsp+158h] [rbp+50h]
  _QWORD v50[2]; // [rsp+160h] [rbp+58h] BYREF
  int v51; // [rsp+170h] [rbp+68h]
  __int64 v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  int *v54; // [rsp+188h] [rbp+80h]
  __int64 *v55; // [rsp+190h] [rbp+88h]
  _BYTE *v56; // [rsp+198h] [rbp+90h]
  _BYTE v57[8]; // [rsp+1A0h] [rbp+98h] BYREF
  volatile signed __int32 *v58; // [rsp+1A8h] [rbp+A0h]
  _BYTE v59[8]; // [rsp+1B0h] [rbp+A8h] BYREF
  volatile signed __int32 *v60; // [rsp+1B8h] [rbp+B0h]
  __int128 v61; // [rsp+1C0h] [rbp+B8h] BYREF
  int v62; // [rsp+1D0h] [rbp+C8h]
  __int128 v63; // [rsp+1D8h] [rbp+D0h]
  int *v64; // [rsp+1E8h] [rbp+E0h]
  __int64 *v65; // [rsp+1F0h] [rbp+E8h]
  _BYTE *v66; // [rsp+1F8h] [rbp+F0h]
  __int128 v67; // [rsp+200h] [rbp+F8h] BYREF
  int v68; // [rsp+210h] [rbp+108h]
  __int128 v69; // [rsp+218h] [rbp+110h]
  int *v70; // [rsp+228h] [rbp+120h]
  __int64 *v71; // [rsp+230h] [rbp+128h]
  _BYTE *v72; // [rsp+238h] [rbp+130h]
  _BYTE v73[8]; // [rsp+240h] [rbp+138h] BYREF
  __int64 v74; // [rsp+248h] [rbp+140h]
  int v75; // [rsp+254h] [rbp+14Ch]
  _BYTE v76[8]; // [rsp+268h] [rbp+160h] BYREF
  __int64 v77; // [rsp+270h] [rbp+168h]
  int v78; // [rsp+27Ch] [rbp+174h]
  _BYTE v79[16]; // [rsp+290h] [rbp+188h] BYREF
  __int64 v80; // [rsp+2A0h] [rbp+198h]
  __int64 v81; // [rsp+2A8h] [rbp+1A0h]
  _BYTE v82[16]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v83; // [rsp+2C0h] [rbp+1B8h]
  __int64 v84; // [rsp+2C8h] [rbp+1C0h]
  DiagnosticsInfo retaddr; // [rsp+2F0h] [rbp+1E8h]

  LODWORD(v22) = 0;
  v25 = this;
  v2 = (__int64 *)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v26, &v25);
  v3 = *v2;
  *v2 = 0LL;
  v31[0] = v3;
  v31[1] = this;
  v81 = 15LL;
  v80 = 0LL;
  v79[0] = 0;
  v23 = 0LL;
  v20 = 0;
  v4 = *((_QWORD *)this + 40);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v4 = *((_QWORD *)this + 40);
  }
  v5 = *((_QWORD *)this + 39);
  v6 = *((unsigned int *)this + 82);
  v62 = *((_DWORD *)this + 82);
  v7 = *((_QWORD *)this + 43);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = *((_QWORD *)this + 43);
  }
  v64 = &v20;
  v65 = &v23;
  v66 = v79;
  v35 = retaddr;
  v36 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v37 = "LoadAsync";
  v38 = 1283;
  v43[0] = v5;
  v43[1] = v4;
  v61 = 0LL;
  v44 = v6;
  v45 = *((_QWORD *)this + 42);
  v46 = v7;
  v63 = 0LL;
  v47 = &v20;
  v48 = &v23;
  v49 = v79;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v7,
    v6);
  v29 = 0LL;
  LODWORD(v22) = 32;
  v33[0] = &wil::details::functor_wrapper_other<_lambda_2aa80895990de9fd7bf7e8f5bde6c783_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::`vftable';
  v33[1] = v43;
  v33[2] = &v29;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v73, 6201249LL, &v35);
  wil::details::RunFunctor((wil::details *)v33, (struct wil::details::IFunctor *)v73, v8);
  if ( v74 )
    *(_DWORD *)(v74 + 16) = v75;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v43);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v61);
  std::string::~string(v79);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::then__lambda_0531efdc8ca071d0d5beafe189ce00f5___(
    &v29,
    v57,
    v31);
  v9 = v58;
  if ( v58 )
  {
    if ( !_InterlockedDecrement(v58 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( !_InterlockedDecrement(v9 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  v10 = (volatile signed __int32 *)*((_QWORD *)&v29 + 1);
  if ( *((_QWORD *)&v29 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v29 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( !_InterlockedDecrement(v10 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  v27 = this;
  v11 = (__int64 *)wil::com_weak_query<SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *>(&v28, &v27);
  v12 = *v11;
  *v11 = 0LL;
  v32[0] = v12;
  v32[1] = this;
  v84 = 15LL;
  v83 = 0LL;
  v82[0] = 0;
  v24 = 0LL;
  v21 = 0;
  v13 = *((_QWORD *)this + 40);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v13 = *((_QWORD *)this + 40);
  }
  v14 = *((_QWORD *)this + 39);
  v15 = *((unsigned int *)this + 82);
  v68 = *((_DWORD *)this + 82);
  v16 = *((_QWORD *)this + 43);
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v16 = *((_QWORD *)this + 43);
  }
  v70 = &v21;
  v71 = &v24;
  v72 = v82;
  v39 = retaddr;
  v40 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v41 = "LoadAsync";
  v42 = 1283;
  v50[0] = v14;
  v50[1] = v13;
  v67 = 0LL;
  v51 = v15;
  v52 = *((_QWORD *)this + 42);
  v53 = v16;
  v69 = 0LL;
  v54 = &v21;
  v55 = &v24;
  v56 = v82;
  LOBYTE(v15) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v16,
    v15);
  v30 = 0LL;
  LODWORD(v22) = 2079;
  v34[0] = &wil::details::functor_wrapper_other<_lambda_f6326ceb0dd93254e223f06d8ec0d0a9_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::`vftable';
  v34[1] = v50;
  v34[2] = &v30;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v76, 6201249LL, &v39);
  wil::details::RunFunctor((wil::details *)v34, (struct wil::details::IFunctor *)v76, v17);
  if ( v77 )
    *(_DWORD *)(v77 + 16) = v78;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v50);
  wil::cloud_store::~cloud_store((wil::cloud_store *)&v67);
  std::string::~string(v82);
  Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::then__lambda_9b21203168d55265e30ff746d8e6fbb9___(
    &v30,
    v59,
    v32);
  v18 = v60;
  if ( v60 )
  {
    if ( !_InterlockedDecrement(v60 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
      if ( !_InterlockedDecrement(v18 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)&v30 + 1);
  if ( *((_QWORD *)&v30 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
      if ( !_InterlockedDecrement(v19 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    }
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
}
