/*
 * XREFs of ??1?$CInterfaceArray@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@QEAA@XZ @ 0x1801EA77C
 * Callers:
 *     _ATL::CComObject_CConnectionInfoList_::CreateInstance_::_1_::dtor$3 @ 0x180242448 (_ATL--CComObject_CConnectionInfoList_--CreateInstance_--_1_--dtor$3.c)
 *     _ATL::CComObject_CTrustedCertificateList_::CreateInstance_::_1_::dtor$3 @ 0x180242519 (_ATL--CComObject_CTrustedCertificateList_--CreateInstance_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ATL::CInterfaceArray<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>::~CInterfaceArray<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>()
{
  return ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::~CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>();
}
