/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x180129128
 * Callers:
 *     ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x1801291F0 (--0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012924C (--0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129270 (--0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129294 (--0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x1801292B8 (--0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x1801292DC (--0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129300 (--0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129324 (--0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129348 (--0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012936C (--0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129390 (--0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x1801293B4 (--0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801290C4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     WINRT_GetRestrictedErrorInfo @ 0x180227498 (WINRT_GetRestrictedErrorInfo.c)
 *     RoOriginateLanguageException_0 @ 0x18022A4ED (RoOriginateLanguageException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v6)(_QWORD, void *, __int64 *); // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_QWORD *)(a1 + 16) = 0LL;
  WINRT_GetRestrictedErrorInfo(a1 + 16);
  if ( *v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 32LL))(*v2, a1);
    v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*v2;
    if ( *v2 )
    {
      v6 = *v5;
      v8 = 0LL;
      (*v6)(v5, &winrt::impl::guid_storage<winrt::impl::ILanguageExceptionErrorInfo2>::value, &v8);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, 0LL);
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
      }
    }
  }
  else
  {
    RoOriginateLanguageException_0(a2, 0LL, 0LL);
    WINRT_GetRestrictedErrorInfo(v2);
  }
  return a1;
}
