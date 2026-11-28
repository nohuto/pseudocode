/*
 * XREFs of ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x18003313C (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x180033AEC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180035070 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x180035B88 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037068 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003722C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003722C.c)
 *     ?zInternalStart@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003752C (-zInternalStart@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180037670 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800456C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180060E54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x180060F8C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800613B0 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800619D8 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180121194 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::SetWorkAreasWithDPI(unsigned __int64 this, struct WorkAreaWithDPI *a2, int a3)
{
  unsigned __int64 v3; // r13
  const struct WorkAreaWithDPI *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // esi
  unsigned int v9; // ebx
  void *v10; // rcx
  int *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  void *v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int updated; // eax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _DWORD *v21; // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  const GUID *v28; // rax
  int v29; // [rsp+20h] [rbp-E0h]
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  void **p_lpMem; // [rsp+38h] [rbp-C8h]
  struct tagLVWORKAREAWITHDPI *v32; // [rsp+40h] [rbp-C0h] BYREF
  char v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  struct WorkAreaWithDPI *v35; // [rsp+58h] [rbp-A8h]
  _BYTE v36[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h] BYREF
  void **v39; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v40[24]; // [rsp+88h] [rbp-78h] BYREF
  int v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v3 = a3;
  v4 = a2;
  v35 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    a2,
    0LL);
  LOBYTE(v6) = 2;
  LOBYTE(v7) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
    v7,
    v6);
  v8 = 0;
  lpMem = 0LL;
  p_lpMem = &lpMem;
  v32 = 0LL;
  v33 = 1;
  v9 = WorkAreasToLVWorkAreaWithDPI(v4, v3, &v32);
  if ( v33 )
  {
    v10 = *p_lpMem;
    *p_lpMem = v32;
    if ( v10 )
      CZeroInitNew::operator delete(v10);
  }
  if ( (v9 & 0x80000000) == 0 )
  {
    if ( (int)v3 > 0 )
    {
      v11 = (int *)((char *)lpMem + 16);
      v12 = v3;
      do
      {
        v13 = v8;
        v8 = *v11;
        if ( v13 > *v11 )
          v8 = v13;
        v11 += 5;
        --v12;
      }
      while ( v12 );
    }
    if ( CListViewHost::IsSameAsPreviousWorkAreas(
           (CListViewHost *)(this - 136),
           (const struct tagLVWORKAREAWITHDPI *)lpMem,
           v3) )
    {
      v9 = 0;
      goto LABEL_12;
    }
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v36,
      (struct IListViewHost *)(this & ((unsigned __int128)-(__int128)(this - 136) >> 64)),
      1);
    v37 = 0LL;
    v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 776);
    v17 = **v16;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
    updated = v17(v16, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v37);
    v9 = updated;
    if ( updated < 0 )
    {
      v27 = 700LL;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v37 + 1184LL))(v37, 0LL);
      v9 = updated;
      if ( updated < 0 )
      {
        v27 = 702LL;
      }
      else
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v37 + 1152LL))(
                    v37,
                    (unsigned int)v3,
                    lpMem);
        v9 = updated;
        if ( updated < 0 )
        {
          v27 = 703LL;
        }
        else
        {
          CListViewHost::_ReleaseImageServices((CListViewHost *)(this - 136));
          *(_DWORD *)(this + 660) = v8;
          *(_BYTE *)(this + 664) = 1;
          v9 = CListViewHost::ReloadImageServices((CListViewHost *)(this - 136));
          if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024875 )
          {
            v26 = v9;
            v27 = 723LL;
LABEL_35:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v27,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)v26,
              v29);
LABEL_26:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
            BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v36);
            goto LABEL_12;
          }
          updated = CListViewHost::UpdateIconSpacing((CListViewHost *)(this - 136));
          v9 = updated;
          if ( updated >= 0 )
          {
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
              (struct wil::details::IFailureCallback *)&v39,
              (__int64)"WorkAreaChangeActivity");
            v39 = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
            wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v39);
            v20 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                    v19,
                    _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
            v21 = (_DWORD *)v20[1];
            if ( *v21 > 5u && (unsigned __int8)tlgKeywordOn(v20[1], 0x400000000000LL) )
            {
              CurrentThreadId = GetCurrentThreadId();
              v34 = 0x1000000LL;
              v28 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v39);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                (__int64)v21,
                byte_18064161C,
                (const GUID *)(v42 + 8),
                v28,
                (__int64)&v34,
                (__int64)&CurrentThreadId);
            }
            if ( !v41 )
              wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v40);
            v22 = IconLayoutEngine::UpdateWorkAreaGrid(
                    (IconLayoutEngine *)(this + 80),
                    v35,
                    v3,
                    (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v39);
            v9 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x2DD,
                (unsigned int)"shell\\shell32\\listviewhost.cpp",
                (const char *)(unsigned int)v22,
                v29);
            }
            else
            {
              LOBYTE(v23) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                v23,
                0LL);
              LOBYTE(v24) = 1;
              LOBYTE(v25) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
                v25,
                v24);
              v9 = 0;
            }
            DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)&v39);
            goto LABEL_26;
          }
          v27 = 728LL;
        }
      }
    }
    v26 = (unsigned int)updated;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A6,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)v9,
    v29);
LABEL_12:
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  return v9;
}
