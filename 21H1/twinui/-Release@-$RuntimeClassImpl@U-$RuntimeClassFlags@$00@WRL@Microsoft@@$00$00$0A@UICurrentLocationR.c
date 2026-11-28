/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UAGKXZ @ 0x102CEC10
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015DC50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITarg_ea_1015DC50.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x1015DC60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITarg_ea_1015DC60.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YGJPAPAVModalExperienceEventArgs@@ABUEventRegistrationToken@@AAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QAI@Z @ 0x102C922C (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@ABUEventRegistrationToken@@AAW4ModalExperienc.c)
 *     ??R_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@QBEXXZ @ 0x102CB647 (--R_lambda_f6c07d30b9aac9f89408f5da3c2d06c1_@@QBEXXZ.c)
 *     ?Release@CTargetFileRequest@@UAGKXZ @ 0x10318F20 (-Release@CTargetFileRequest@@UAGKXZ.c)
 *     ??$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTargetFileRequest@@@12@AAVWeakRef@12@@Z @ 0x1031AFA1 (--$Make@VCTargetFileRequest@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCT.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_d1ea1354f2f88258cfa086117624f129___ @ 0x1031B209 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFileRequestedEve.c)
 *     ??1?$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QAE@XZ @ 0x1031BC47 (--1-$ComPtr@VCTargetFileRequest@@@WRL@Microsoft@@QAE@XZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___::_scalar_deleting_destructor_ @ 0x1031C110 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___--_scala.c)
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C7D0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@H@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AC284 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterat.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<int>,Microsoft::WRL::FtmBase>::InternalRelease(
         v3,
         v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 36))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
