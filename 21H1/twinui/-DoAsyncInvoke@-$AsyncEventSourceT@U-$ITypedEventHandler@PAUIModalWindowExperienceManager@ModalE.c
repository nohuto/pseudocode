/*
 * XREFs of ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AAEJ$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x102CC826
 * Callers:
 *     ??$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAEJABQAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@ABQAUIModalExperienceEventArgs@3456@@Z @ 0x102C8A37 (--$AsyncInvokeAll@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIM.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x10122EE7 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?9UITabletModeController@@@WRL@Microsoft@@YG_NABV?$ComPtr@UITabletModeController@@@01@$$T@Z @ 0x10141477 (--$-9UITabletModeController@@@WRL@Microsoft@@YG_NABV-$ComPtr@UITabletModeController@@@01@$$T@Z.c)
 *     ??0AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QAE@PAV12@PAVEventTargetArray@Details@WRL@Microsoft@@$$QAV?$function@$$A6GJPAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@$$QAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@2@@Z @ 0x10142CE8 (--0AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PAUIModalWindowExperienceManager.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x10142E78 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1-re.c)
 *     ?acquire@operation_guard@wil@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAVoperation_guard@wil@@P6GXPAV12@@Z$1?release_operation_guard_reference@details@2@YGX0@ZU?$integral_constant@I$00@wistd@@PAV12@PAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10144026 (-acquire@operation_guard@wil@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAVopera.c)
 *     ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x101F50F7 (--1-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::DoAsyncInvoke(
        char *Parameter,
        int a2)
{
  RTL_SRWLOCK *v3; // edi
  int LastError; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  void (__thiscall ***v7)(_DWORD, int); // ebx
  void (__thiscall ***v8)(_DWORD, int); // edi
  void *v10; // [esp+0h] [ebp-1Ch]
  const char *v11; // [esp+4h] [ebp-18h]
  const char *v12; // [esp+8h] [ebp-14h]
  int v13; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h] BYREF
  _DWORD *v15; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v13 = 0;
  v3 = (RTL_SRWLOCK *)(Parameter + 4);
  AcquireSRWLockExclusive((PSRWLOCK)Parameter + 1);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v13, (int *)Parameter);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  if ( !v13 )
    goto LABEL_17;
  if ( !InitOnceExecuteOnce(
          (PINIT_ONCE)Parameter + 3,
          (PINIT_ONCE_FN)_lambda_f8f6f282692bec30e13c1b3e72c245a3_::_lambda_invoker_stdcall_,
          Parameter,
          0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
                  v10,
                  (unsigned int)v11,
                  v12);
    goto LABEL_18;
  }
  wil::operation_guard::acquire((volatile signed __int32 *)Parameter + 7, (volatile signed __int32 **)&v14);
  if ( !Microsoft::WRL::operator!=<ITabletModeController>(&v14) )
  {
LABEL_16:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>((PVOID *)&v14);
LABEL_17:
    LastError = 0;
    goto LABEL_18;
  }
  v5 = operator new(0x60u);
  if ( v5 )
    v6 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::AsyncEventWorkItem(
           v5,
           (int)Parameter,
           v13,
           a2,
           &v14);
  else
    v6 = 0;
  v15 = v6;
  if ( v6 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD **))(**((_DWORD **)Parameter + 6) + 24))(
      *(_DWORD *)(**((_DWORD **)Parameter + 6) + 24),
      *((_DWORD *)Parameter + 6),
      &v15);
    v8 = (void (__thiscall ***)(_DWORD, int))v15;
    v15 = 0;
    if ( v8 )
      (**v8)(v8, 1);
    goto LABEL_16;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(
    737,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
    (void *)0x8007000E,
    (unsigned int)v10,
    v11,
    (int)v12);
  v7 = (void (__thiscall ***)(_DWORD, int))v15;
  v15 = 0;
  if ( v7 )
    (**v7)(v7, 1);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::operation_guard *,void (__stdcall *)(wil::operation_guard *),&void wil::details::release_operation_guard_reference(wil::operation_guard *),wistd::integral_constant<unsigned int,1>,wil::operation_guard *,wil::operation_guard *,0,std::nullptr_t>>>((PVOID *)&v14);
LABEL_18:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>((unsigned int *)&v13);
  return LastError;
}
