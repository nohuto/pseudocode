/*
 * XREFs of ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x18019BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TransitionedToStarted@?$_Task_impl@E@details@Concurrency@@QEAA_NXZ @ 0x18004DBB0 (-_TransitionedToStarted@-$_Task_impl@E@details@Concurrency@@QEAA_NXZ.c)
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18019C66C (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Da.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::invoke(
        __int64 a1)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx

  if ( Concurrency::details::_Task_impl<unsigned char>::_TransitionedToStarted(*(_QWORD *)(a1 + 40)) )
  {
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,void,std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(a1);
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 352LL));
  }
  else
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
    v4 = *(_QWORD **)(a1 + 40);
    if ( *v3 )
    {
      LOBYTE(v2) = 1;
    }
    else
    {
      v3 = v4 + 2;
      v2 = 0LL;
    }
    LOBYTE(v3) = 1;
    (*(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*v4 + 8LL))(v4, v3, v2);
  }
}
