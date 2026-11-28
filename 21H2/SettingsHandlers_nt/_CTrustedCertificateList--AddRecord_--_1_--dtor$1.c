/*
 * XREFs of _CTrustedCertificateList::AddRecord_::_1_::dtor$1 @ 0x1802424E6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrustedCertificateList::AddRecord_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 40));
}
