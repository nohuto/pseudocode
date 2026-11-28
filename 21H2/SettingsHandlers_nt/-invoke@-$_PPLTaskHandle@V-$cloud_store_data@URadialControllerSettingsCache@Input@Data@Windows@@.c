/*
 * XREFs of ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1801A3D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801A48E4 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::invoke(
        __int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = _Mtx_lock((_Mtx_t)(v2 + 32));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
  }
  if ( *(_DWORD *)(v2 + 8) == 2 )
  {
    v4 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v4 )
      std::_Throw_C_error(v4);
    v5 = *(_QWORD *)(a1 + 8);
    v6 = v5 + 16;
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 8LL))(v5, v6, 0LL, 0LL, v5 + 16);
  }
  else
  {
    *(_DWORD *)(v2 + 8) = 1;
    v7 = _Mtx_unlock((_Mtx_t)(v2 + 32));
    if ( v7 )
      std::_Throw_C_error(v7);
    Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_9ec3d86887f4be16a2220abaeed64b3b_,Concurrency::details::_TypeSelectorNoAsync>::_Init(a1);
    Concurrency::details::_TaskEventLogger::_LogTaskExecutionCompleted((Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL));
  }
}
