/*
 * XREFs of ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A074
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012A1B8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x180129F08 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

__int64 __fastcall winrt::hresult_invalid_argument::hresult_invalid_argument(__int64 a1)
{
  winrt::hresult_error::hresult_error(a1, winrt::impl::error_invalid_argument);
  return a1;
}
