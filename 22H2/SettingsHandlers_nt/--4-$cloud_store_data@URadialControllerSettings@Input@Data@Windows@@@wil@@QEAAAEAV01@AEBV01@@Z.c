/*
 * XREFs of ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180195934
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x18019EC00 (std--_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil--cloud__ea_18019EC00.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801A3D94 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@w.c)
 * Callees:
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180195A94 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi

  Windows::Data::Input::RadialControllerSettings::operator=();
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  v4 = *(_QWORD *)(a2 + 128);
  v5 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_BYTE *)(a1 + 144) = *(_BYTE *)(a2 + 144);
  return a1;
}
