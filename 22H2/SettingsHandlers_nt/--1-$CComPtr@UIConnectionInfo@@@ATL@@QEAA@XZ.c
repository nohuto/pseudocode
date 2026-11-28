/*
 * XREFs of ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1801D457C
 * Callers:
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0 @ 0x18023FE77 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$0.c)
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x18023FE9B (_ClearHighContrastNormalModeInternal_--_1_--dtor$0.c)
 *     _InitDOMandLoadFile_::_1_::dtor$0 @ 0x1802408E4 (_InitDOMandLoadFile_--_1_--dtor$0.c)
 *     _COperator::CreateInstance_::_1_::dtor$0 @ 0x1802408F6 (_COperator--CreateInstance_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$7 @ 0x180240962 (_COperator--_GetSubscriberInfo_--_1_--dtor$7.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$0 @ 0x1802409F2 (_COperator--_GetAttributeByName_--_1_--dtor$0.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$0 @ 0x180240A16 (_COperator--_LoadAndGetContent_--_1_--dtor$0.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$1 @ 0x180240A28 (_COperator--_LoadAndGetContent_--_1_--dtor$1.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$2 @ 0x180240A3A (_COperator--_LoadAndGetContent_--_1_--dtor$2.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$6 @ 0x180240A5E (_COperator--_LoadAndGetContent_--_1_--dtor$6.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$9 @ 0x180240A70 (_COperator--_LoadAndGetContent_--_1_--dtor$9.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$10 @ 0x180240A82 (_COperator--_LoadAndGetContent_--_1_--dtor$10.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$22 @ 0x180240A94 (_COperator--_LoadAndGetContent_--_1_--dtor$22.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$21 @ 0x180240ADC (_COperator--_LoadAndGetContent_--_1_--dtor$21.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$23 @ 0x180240AEE (_COperator--_LoadAndGetContent_--_1_--dtor$23.c)
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$4 @ 0x180240C75 (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$4.c)
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$5 @ 0x180240C8B (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$5.c)
 *     _CConnectionInfoList_CreateInstance_::_1_::dtor$0 @ 0x180240CB7 (_CConnectionInfoList_CreateInstance_--_1_--dtor$0.c)
 *     _CConnectionInfoList::AddRecord_::_1_::dtor$0 @ 0x180240D2D (_CConnectionInfoList--AddRecord_--_1_--dtor$0.c)
 *     _CConnectionInfoList::AddRecord_::_1_::dtor$1 @ 0x180240D3F (_CConnectionInfoList--AddRecord_--_1_--dtor$1.c)
 *     _CTrustedCertificateList_CreateInstance_::_1_::dtor$0 @ 0x180240D9E (_CTrustedCertificateList_CreateInstance_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::AddRecord_::_1_::dtor$0 @ 0x180240E14 (_CTrustedCertificateList--AddRecord_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::AddRecord_::_1_::dtor$1 @ 0x180240E26 (_CTrustedCertificateList--AddRecord_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
