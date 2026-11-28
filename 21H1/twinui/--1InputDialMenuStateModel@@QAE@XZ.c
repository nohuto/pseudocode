/*
 * XREFs of ??1InputDialMenuStateModel@@QAE@XZ @ 0x1028D5E1
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QAE@XZ @ 0x1028D1A0 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UAE@XZ @ 0x1028D1BA (--1CInputDialExperienceManager@@UAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1028E8B3 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10293403 (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ??1AppCustomizedMenuMap@@QAE@XZ @ 0x10298A4D (--1AppCustomizedMenuMap@@QAE@XZ.c)
 */

void __thiscall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  struct InputDial::InputDialTelemetry *v2; // eax
  struct InputDial::InputDialTelemetry *v3; // eax
  std::_Ref_count_base *v4; // ecx

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 192);
  *((_DWORD *)this + 145) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((char *)this + 580);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 764);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 188);
  wil::details::StoredCallContextInfo::ClearMessage((InputDialMenuStateModel *)((char *)this + 648));
  if ( *((_DWORD *)this + 152) == 1 )
  {
    *((_DWORD *)this + 152) = 2;
    v2 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v2 + 1), (const GUID *)((char *)this + 616));
  }
  *((_DWORD *)this + 152) = 3;
  if ( *((_DWORD *)this + 149) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDialMenuStateModel *)((char *)this + 584));
  *((_DWORD *)this + 97) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((char *)this + 388);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 572);
  wil::details::shared_buffer::reset((volatile signed __int32 **)this + 140);
  wil::details::StoredCallContextInfo::ClearMessage((InputDialMenuStateModel *)((char *)this + 456));
  if ( *((_DWORD *)this + 104) == 1 )
  {
    *((_DWORD *)this + 104) = 2;
    v3 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v3 + 1), (const GUID *)((char *)this + 424));
  }
  *((_DWORD *)this + 104) = 3;
  if ( *((_DWORD *)this + 101) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDialMenuStateModel *)((char *)this + 392));
  std::wstring::_Tidy((void **)this + 88, 0, 1, 0);
  std::wstring::_Tidy((void **)this + 82, 0, 1, 0);
  std::wstring::_Tidy((void **)this + 74, 0, 1, 0);
  std::wstring::_Tidy((void **)this + 65, 0, 1, 0);
  std::wstring::_Tidy((void **)this + 59, 0, 1, 0);
  std::wstring::_Tidy((void **)this + 51, 0, 1, 0);
  v4 = (std::_Ref_count_base *)*((_DWORD *)this + 50);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
}
