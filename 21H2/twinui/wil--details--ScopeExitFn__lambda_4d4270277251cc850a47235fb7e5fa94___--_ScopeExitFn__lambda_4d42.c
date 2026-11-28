/*
 * XREFs of wil::details::ScopeExitFn__lambda_4d4270277251cc850a47235fb7e5fa94___::_ScopeExitFn__lambda_4d4270277251cc850a47235fb7e5fa94___ @ 0x180150844
 * Callers:
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$3 @ 0x1801523A0 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_4d4270277251cc850a47235fb7e5fa94_::operator() @ 0x1801512C4 (_lambda_4d4270277251cc850a47235fb7e5fa94_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4d4270277251cc850a47235fb7e5fa94___::_ScopeExitFn__lambda_4d4270277251cc850a47235fb7e5fa94___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_4d4270277251cc850a47235fb7e5fa94_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
