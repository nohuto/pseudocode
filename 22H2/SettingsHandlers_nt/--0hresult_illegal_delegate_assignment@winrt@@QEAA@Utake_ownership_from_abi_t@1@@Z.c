/*
 * XREFs of ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x180129390
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801293D8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x180129128 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

__int64 __fastcall winrt::hresult_illegal_delegate_assignment::hresult_illegal_delegate_assignment(__int64 a1)
{
  winrt::hresult_error::hresult_error(a1, winrt::impl::error_illegal_delegate_assignment);
  return a1;
}
