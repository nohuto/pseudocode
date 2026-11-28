/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0 (-OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A563F (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x101B716C (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101B854A (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B87AC (-GetContextForView@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActi.c)
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QAEXXZ @ 0x101BA936 (-StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101BAA30 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101BB15D (-UnboostViewPriority@HostedApplicationExperienceManager@@AAEXPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x101BBDBF (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ?reset@?$shared_object@V?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101BBEEA (-reset@-$shared_object@V-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProvid.c)
 */

int __thiscall HostedApplicationExperienceManager::HandleViewDestroyed(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  RTL_SRWLOCK *v3; // edi
  int *ContextForView; // eax
  int v5; // esi
  int v6; // esi
  _DWORD *i; // eax
  HostedApplicationExperienceManager *v8; // ecx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // ebx
  void *v10; // eax
  void *v11; // eax
  int v12; // ecx
  struct ApplicationHostLogging *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-110h]
  const char *v16; // [esp+4h] [ebp-10Ch]
  int v17; // [esp+8h] [ebp-108h]
  int v18; // [esp+10h] [ebp-100h] BYREF
  std::_Ref_count_base *v19; // [esp+14h] [ebp-FCh]
  char v20[4]; // [esp+18h] [ebp-F8h] BYREF
  RTL_SRWLOCK *v21; // [esp+1Ch] [ebp-F4h]
  void (__stdcall *v22)(PSRWLOCK); // [esp+20h] [ebp-F0h] BYREF
  RTL_SRWLOCK *v23; // [esp+24h] [ebp-ECh] BYREF
  void (__stdcall *v24)(PSRWLOCK); // [esp+28h] [ebp-E8h] BYREF
  int v25; // [esp+2Ch] [ebp-E4h] BYREF
  std::_Ref_count_base *v26; // [esp+30h] [ebp-E0h]
  CMarshaledInterface::CMarshalStream *v27; // [esp+34h] [ebp-DCh] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // [esp+38h] [ebp-D8h] BYREF
  int v29; // [esp+3Ch] [ebp-D4h] BYREF
  void *v30; // [esp+40h] [ebp-D0h] BYREF
  void **v31; // [esp+44h] [ebp-CCh] BYREF
  char v32[12]; // [esp+48h] [ebp-C8h] BYREF
  int v33; // [esp+54h] [ebp-BCh]
  int v34; // [esp+60h] [ebp-B0h]
  GUID v35; // [esp+68h] [ebp-A8h] BYREF
  char v36[104]; // [esp+88h] [ebp-88h] BYREF
  volatile signed __int32 *v37; // [esp+F0h] [ebp-20h] BYREF
  char v38[16]; // [esp+FCh] [ebp-14h] BYREF
  int v39; // [esp+10Ch] [ebp-4h]
  void *retaddr; // [esp+114h] [ebp+4h]

  v28 = a2;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v31,
    (int)"HandleViewDestroyed",
    (int)this);
  v31 = &ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)&v31);
  v39 = 0;
  v27 = 0;
  v25 = 0;
  v26 = 0;
  v3 = this + 28;
  AcquireSRWLockExclusive(this + 28);
  v21 = this + 28;
  LOBYTE(v39) = 3;
  ContextForView = HostedApplicationExperienceManager::GetContextForView(this, &v18, (int **)a2);
  std::shared_ptr<ViewInfoAuto>::operator=(&v25, ContextForView);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v5 = v25;
  if ( v25 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((int *)&v27, (int *)(v25 + 4));
    for ( i = this[29].Ptr; i != this[30].Ptr && *i != v5; i += 2 )
      ;
    if ( i != this[30].Ptr )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        v20,
        i);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(v5 + 4));
    *(_DWORD *)(v5 + 32) = 0;
    *(_DWORD *)(v5 + 36) = 0;
    v9 = v28;
    if ( *(_BYTE *)(v5 + 41) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v8, v28);
      *(_BYTE *)(v5 + 41) = 0;
    }
    LOBYTE(v39) = 2;
    if ( v3 )
    {
      v23 = v3;
      v22 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
    }
    LOBYTE(v39) = 1;
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    v29 = 0;
    LOBYTE(v39) = 4;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v10 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))v9)(
                    **(_DWORD **)v9,
                    v9,
                    &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                    &v29);
    v6 = (int)v10;
    if ( (int)v10 >= 0 )
    {
      v11 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v29 + 44))(
                      *(_DWORD *)(*(_DWORD *)v29 + 44),
                      v29,
                      0,
                      0);
      if ( (int)v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v11,
          v15,
          v16,
          v17);
      v30 = 0;
      LOBYTE(v39) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
      if ( CMarshaledInterface::_Unmarshal(&v27, &_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, &v30, 0) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 28))(*(_DWORD *)(*(_DWORD *)v30 + 28), v30);
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
      v6 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1082,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v10,
        v15,
        v16,
        v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  }
  else
  {
    LOBYTE(v39) = 2;
    if ( this != (RTL_SRWLOCK *)-112 )
    {
      v28 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this[28];
      v24 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v28);
    }
    LOBYTE(v39) = 1;
    if ( v26 )
      std::_Ref_count_base::_Decref(v26);
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&v27);
  v31 = &ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v31);
  wil::details::shared_object<wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v38);
  wil::details::shared_buffer::reset(&v37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v36);
  if ( v34 == 1 )
  {
    v34 = 2;
    v13 = ApplicationHostLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v13 + 1), &v35);
  }
  v34 = 3;
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  return v6;
}
