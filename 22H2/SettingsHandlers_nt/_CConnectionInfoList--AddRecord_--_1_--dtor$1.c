/*
 * XREFs of _CConnectionInfoList::AddRecord_::_1_::dtor$1 @ 0x180240D3F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionInfoList::AddRecord_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 40));
}
