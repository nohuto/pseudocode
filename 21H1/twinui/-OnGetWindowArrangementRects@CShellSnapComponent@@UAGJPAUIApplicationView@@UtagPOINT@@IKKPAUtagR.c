/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QBE_NXZ @ 0x10122F5D (-IsEmpty@CRect@Geometry@@QBE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10384604 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10385213 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_P_ea_10385213.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ @ 0x103856B0 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QAE@XZ.c)
 *     ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PAUISnappedWindow@@@Z @ 0x10386A84 (-SendSnapFillTypeEvent@CSnapComponentTelemetry@@SGJABUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4Sna.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QAEXXZ @ 0x10386DD5 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QAEXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QAEXXZ @ 0x10386E49 (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10386EBD (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?_EnsureWindowModel@CShellSnapComponent@@AAEJPAUIApplicationView@@@Z @ 0x10387382 (-_EnsureWindowModel@CShellSnapComponent@@AAEJPAUIApplicationView@@@Z.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41 (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAU.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YG?AUCRect@Geometry@@W4SnapRegion@@ABU23@@Z @ 0x1038B60B (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YG-AUCRect@Geometry@@W4SnapRegion@@ABU23@@Z.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmersiveMonitor@@_N@Z @ 0x1038BAD4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmer.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG-AUCRect@Geometry@@PAUIApplicationView@@ABU23@1.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 *     ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z @ 0x1038C522 (-IsSmartFillSettingEnabled@SnapLayoutHelpers@@YG_NPAUIImmersiveSettingsCache@@@Z.c)
 */

int __stdcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        LPRECT lprc,
        LPRECT a8)
{
  tagRECT *v8; // esi
  int v9; // ecx
  int v10; // edi
  int v11; // esi
  int v12; // edx
  unsigned __int8 v13; // bl
  int v14; // edi
  int v15; // ecx
  LONG *v16; // esi
  LONG *v17; // esi
  struct IApplicationView *v18; // edi
  CShellSnapComponent *v19; // esi
  int v20; // ecx
  struct IImmersiveMonitor *v21; // ecx
  void *Instance; // eax
  void *v23; // ecx
  void *RectForRegion; // eax
  void *v25; // ecx
  unsigned int v26; // eax
  int v27; // esi
  void *v28; // eax
  int v29; // edx
  RECT *v30; // eax
  int v31; // ecx
  struct WindowManagementLogging *v32; // eax
  struct WindowManagementLogging *v33; // eax
  SnapLayoutHelpers *v35; // [esp+0h] [ebp-28Ch]
  const struct _GUID *v36; // [esp+0h] [ebp-28Ch]
  unsigned int v37; // [esp+0h] [ebp-28Ch]
  char *v38; // [esp+4h] [ebp-288h]
  void **v39; // [esp+4h] [ebp-288h]
  const char *v40; // [esp+4h] [ebp-288h]
  int v41; // [esp+8h] [ebp-284h]
  char v42[16]; // [esp+10h] [ebp-27Ch] BYREF
  struct tagPOINT v43; // [esp+20h] [ebp-26Ch] BYREF
  void *v44[4]; // [esp+28h] [ebp-264h] BYREF
  LPRECT v45; // [esp+38h] [ebp-254h]
  LPRECT lprcDst; // [esp+3Ch] [ebp-250h]
  int v47; // [esp+40h] [ebp-24Ch]
  CShellSnapComponent *v48; // [esp+44h] [ebp-248h]
  struct IApplicationView *v49; // [esp+48h] [ebp-244h]
  int v50; // [esp+4Ch] [ebp-240h] BYREF
  int v51; // [esp+50h] [ebp-23Ch] BYREF
  void **v52; // [esp+54h] [ebp-238h] BYREF
  char v53[12]; // [esp+58h] [ebp-234h] BYREF
  int v54; // [esp+64h] [ebp-228h]
  int v55; // [esp+70h] [ebp-21Ch]
  GUID v56; // [esp+78h] [ebp-214h] BYREF
  char v57[104]; // [esp+98h] [ebp-1F4h] BYREF
  volatile signed __int32 *v58; // [esp+100h] [ebp-18Ch] BYREF
  volatile signed __int32 *v59; // [esp+10Ch] [ebp-180h] BYREF
  void **v60; // [esp+114h] [ebp-178h] BYREF
  char v61[12]; // [esp+118h] [ebp-174h] BYREF
  int v62; // [esp+124h] [ebp-168h]
  int v63; // [esp+130h] [ebp-15Ch]
  GUID v64; // [esp+138h] [ebp-154h] BYREF
  char v65[104]; // [esp+158h] [ebp-134h] BYREF
  volatile signed __int32 *v66; // [esp+1C0h] [ebp-CCh] BYREF
  volatile signed __int32 *v67; // [esp+1CCh] [ebp-C0h] BYREF
  char v68[4]; // [esp+1D8h] [ebp-B4h] BYREF
  char v69; // [esp+1DCh] [ebp-B0h] BYREF
  char v70; // [esp+1ECh] [ebp-A0h] BYREF
  RECT v71; // [esp+1FCh] [ebp-90h] BYREF
  _BYTE v72[16]; // [esp+20Ch] [ebp-80h] BYREF
  int v73; // [esp+21Ch] [ebp-70h]
  int v74; // [esp+220h] [ebp-6Ch]
  int v75; // [esp+224h] [ebp-68h]
  int v76; // [esp+228h] [ebp-64h]
  int v77; // [esp+22Ch] [ebp-60h]
  int v78; // [esp+230h] [ebp-5Ch]
  int v79; // [esp+234h] [ebp-58h]
  int v80; // [esp+238h] [ebp-54h]
  RECT rcSrc; // [esp+23Ch] [ebp-50h] BYREF
  _DWORD v82[4]; // [esp+24Ch] [ebp-40h] BYREF
  RECT v83; // [esp+25Ch] [ebp-30h] BYREF
  RECT v84; // [esp+26Ch] [ebp-20h] BYREF
  int v85; // [esp+288h] [ebp-4h]
  void *retaddr; // [esp+290h] [ebp+4h]

  v8 = a8;
  v49 = a2;
  v48 = this;
  lprcDst = lprc;
  v45 = a8;
  SetRectEmpty(lprc);
  SetRectEmpty(v8);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v52,
    (int)"WindowArrangementMouseProcessingCritical",
    v9);
  v52 = &CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical *)&v52);
  v51 = 0;
  v10 = *((_DWORD *)this + 3);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
  v11 = (*(int (__thiscall **)(_DWORD, int, struct tagPOINT *, GUID *, GUID *, int *))(*(_DWORD *)v10 + 48))(
          *(_DWORD *)(*(_DWORD *)v10 + 48),
          v10,
          &a3,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v51);
  if ( v11 < 0 )
  {
    v12 = 544;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      v12,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (void *)v11,
      (unsigned int)v35,
      v38,
      v41);
    goto LABEL_41;
  }
  v13 = 0;
  memset(v82, 0, sizeof(v82));
  v11 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v51 + 44))(*(_DWORD *)(*(_DWORD *)v51 + 44), v51, v82);
  if ( v11 < 0 )
  {
    v12 = 547;
    goto LABEL_12;
  }
  if ( a6 == 4 || a6 == 8 )
    v13 = 1;
  LOBYTE(v50) = v13;
  v43 = a3;
  v14 = SnapLayoutHelpers::DetermineSnapRegionFromPoint(&v43, v51, v50);
  v47 = v14;
  if ( !v14 )
  {
    v11 = -2147418113;
    v12 = 552;
    goto LABEL_12;
  }
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v68);
  v11 = SnapLayoutHelpers::ComputeSnapTargetDataForRegion(v14, v51, v68);
  if ( v11 < 0 )
  {
    v12 = 555;
    goto LABEL_12;
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v60,
    (int)"WindowArrangementMouseProcessingRelaxed",
    v15);
  v60 = &CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
  CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::StartActivity((CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed *)&v60);
  SnapLayoutHelpers::DetermineDefaultSnapRegionRect(&rcSrc, v14, v82);
  v16 = (LONG *)&v69;
  if ( !v13 )
    v16 = (LONG *)&v70;
  v71.left = *v16;
  v17 = v16 + 1;
  v71.top = *v17++;
  v71.right = *v17;
  v71.bottom = v17[1];
  v18 = v49;
  if ( !v49 )
    goto LABEL_36;
  v19 = v48;
  if ( !SnapLayoutHelpers::IsSmartFillSettingEnabled(v35, (struct IImmersiveSettingsCache *)v38) )
  {
LABEL_35:
    v30 = (RECT *)SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(v42, v18, &rcSrc, v20);
    v31 = *((_DWORD *)v48 + 11);
    rcSrc = *v30;
    (*(void (__thiscall **)(_DWORD, int, struct IApplicationView *, int))(*(_DWORD *)v31 + 12))(
      *(_DWORD *)(*(_DWORD *)v31 + 12),
      v31,
      v49,
      (v13 ^ 1) + 1);
LABEL_36:
    CopyRect(lprcDst, &rcSrc);
    CopyRect(v45, &v71);
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
    v11 = 0;
    goto LABEL_37;
  }
  v50 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  Instance = CSnappedWindow::s_CreateInstance((int)v18, v21, (struct IApplicationView *)&v50, v36, v39);
  v23 = retaddr;
  if ( (int)Instance < 0
    || (Instance = (void *)CShellSnapComponent::_EnsureWindowModel((CShellSnapComponent *)((char *)v19 - 56), v18),
        v23 = retaddr,
        (int)Instance < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      v23,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance,
      v37,
      v40,
      v41);
LABEL_34:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
    goto LABEL_35;
  }
  memset(v44, 0, sizeof(v44));
  RectForRegion = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, void **))(**((_DWORD **)v19 + 5) + 12))(
                            *(_DWORD *)(**((_DWORD **)v19 + 5) + 12),
                            *((_DWORD *)v19 + 5),
                            v51,
                            1,
                            v44);
  v25 = retaddr;
  if ( (int)RectForRegion < 0 )
    goto LABEL_24;
  v26 = (a4 >> 1) & 1;
  memset(&v84, 0, sizeof(v84));
  memset(&v83, 0, sizeof(v83));
  if ( v13 )
    v26 |= 2u;
  v27 = v47;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  RectForRegion = (void *)SnapLayoutHelpers::GetRectForRegion(v47, v50, v26, v51, v44, &v84, &v83, v72);
  v25 = retaddr;
  if ( (int)RectForRegion < 0 )
  {
LABEL_24:
    wil::details::in1diag3::_Log_Hr(
      v25,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      RectForRegion,
      v37,
      v40,
      v41);
LABEL_33:
    CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v44);
    goto LABEL_34;
  }
  v28 = (void *)CSnapComponentTelemetry::SendSnapFillTypeEvent(v72, v27, v50);
  if ( (int)v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v28,
      v37,
      v40,
      v41);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v84) )
  {
    v29 = 596;
  }
  else
  {
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v83) )
    {
      rcSrc = v84;
      v71 = v83;
      v18 = v49;
      goto LABEL_33;
    }
    v29 = 597;
  }
  v11 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    v29,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (void *)0x8000FFFF,
    v37,
    v40,
    v41);
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(v44);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
LABEL_37:
  v60 = &CSnapComponentTelemetry::WindowArrangementMouseProcessingRelaxed::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v60);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v67);
  v85 = 0;
  wil::details::shared_buffer::reset(&v66);
  v85 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v65);
  if ( v63 == 1 )
  {
    v63 = 2;
    v32 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v32 + 1), &v64);
  }
  v63 = 3;
  if ( v62 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v61);
LABEL_41:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
  v52 = &CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v52);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v59);
  v85 = 1;
  wil::details::shared_buffer::reset(&v58);
  v85 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v57);
  if ( v55 == 1 )
  {
    v55 = 2;
    v33 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v33 + 1), &v56);
  }
  v55 = 3;
  if ( v54 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
  return v11;
}
