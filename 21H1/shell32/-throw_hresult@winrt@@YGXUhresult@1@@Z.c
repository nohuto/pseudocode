/*
 * XREFs of ?throw_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982368
 * Callers:
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?throw_last_error@winrt@@YGXXZ @ 0x699850C5 (-throw_last_error@winrt@@YGXXZ.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     ??0hresult_access_denied@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981777 (--0hresult_access_denied@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_canceled@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981793 (--0hresult_canceled@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_changed_state@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817AF (--0hresult_changed_state@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_available@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699817CB (--0hresult_class_not_available@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x6998182E (--0hresult_error@winrt@@QAE@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699818E0 (--0hresult_illegal_delegate_assignment@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699818FC (--0hresult_illegal_method_call@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_state_change@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981918 (--0hresult_illegal_state_change@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981934 (--0hresult_invalid_argument@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_no_interface@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981950 (--0hresult_no_interface@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_not_implemented@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x6998196C (--0hresult_not_implemented@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_out_of_bounds@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x69981988 (--0hresult_out_of_bounds@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_wrong_thread@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z @ 0x699819A4 (--0hresult_wrong_thread@winrt@@QAE@Utake_ownership_from_abi_t@1@@Z.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __cdecl __noreturn winrt::throw_hresult(int a1)
{
  void *v1; // ecx
  _DWORD v2[4]; // [esp+0h] [ebp-10h] BYREF

  switch ( a1 )
  {
    case -2147024882:
      std::bad_alloc::bad_alloc((std::bad_alloc *)v2);
      _CxxThrowException(v1, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    case -2147024891:
      winrt::hresult_access_denied::hresult_access_denied(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_access_denied_winrt__);
    case -2147417842:
      winrt::hresult_wrong_thread::hresult_wrong_thread(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_wrong_thread_winrt__);
    case -2147467263:
      winrt::hresult_not_implemented::hresult_not_implemented(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_not_implemented_winrt__);
    case -2147024809:
      winrt::hresult_invalid_argument::hresult_invalid_argument(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_invalid_argument_winrt__);
    case -2147483637:
      winrt::hresult_out_of_bounds::hresult_out_of_bounds(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_out_of_bounds_winrt__);
    case -2147467262:
      winrt::hresult_no_interface::hresult_no_interface(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_no_interface_winrt__);
    case -2147221231:
      winrt::hresult_class_not_available::hresult_class_not_available(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_class_not_available_winrt__);
    case -2147483636:
      winrt::hresult_changed_state::hresult_changed_state(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_changed_state_winrt__);
    case -2147483634:
      winrt::hresult_illegal_method_call::hresult_illegal_method_call(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_illegal_method_call_winrt__);
    case -2147483635:
      winrt::hresult_illegal_state_change::hresult_illegal_state_change(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_illegal_state_change_winrt__);
    case -2147483624:
      winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment(
        v2,
        winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_illegal_delegate_assignment_winrt__);
    case -2147023673:
      winrt::hresult_canceled::hresult_canceled(v2, winrt::take_ownership_from_abi);
      _CxxThrowException(v2, (_ThrowInfo *)&_TI2_AUhresult_canceled_winrt__);
  }
  winrt::hresult_error::hresult_error(v2, a1, winrt::take_ownership_from_abi);
  _CxxThrowException(v2, (_ThrowInfo *)&_TI1_AUhresult_error_winrt__);
}
