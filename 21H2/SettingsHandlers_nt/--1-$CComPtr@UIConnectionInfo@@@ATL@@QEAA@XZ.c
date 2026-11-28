/*
 * XREFs of ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1801D535C
 * Callers:
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0 @ 0x180241501 (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$0.c)
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x180241525 (_ClearHighContrastNormalModeInternal_--_1_--dtor$0.c)
 *     _InitDOMandLoadFile_::_1_::dtor$0 @ 0x180241FA4 (_InitDOMandLoadFile_--_1_--dtor$0.c)
 *     _COperator::CreateInstance_::_1_::dtor$0 @ 0x180241FB6 (_COperator--CreateInstance_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$7 @ 0x180242022 (_COperator--_GetSubscriberInfo_--_1_--dtor$7.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$0 @ 0x1802420B2 (_COperator--_GetAttributeByName_--_1_--dtor$0.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$0 @ 0x1802420D6 (_COperator--_LoadAndGetContent_--_1_--dtor$0.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$1 @ 0x1802420E8 (_COperator--_LoadAndGetContent_--_1_--dtor$1.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$2 @ 0x1802420FA (_COperator--_LoadAndGetContent_--_1_--dtor$2.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$6 @ 0x18024211E (_COperator--_LoadAndGetContent_--_1_--dtor$6.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$9 @ 0x180242130 (_COperator--_LoadAndGetContent_--_1_--dtor$9.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$10 @ 0x180242142 (_COperator--_LoadAndGetContent_--_1_--dtor$10.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$22 @ 0x180242154 (_COperator--_LoadAndGetContent_--_1_--dtor$22.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$21 @ 0x18024219C (_COperator--_LoadAndGetContent_--_1_--dtor$21.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$23 @ 0x1802421AE (_COperator--_LoadAndGetContent_--_1_--dtor$23.c)
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$4 @ 0x180242335 (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$4.c)
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$5 @ 0x18024234B (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$5.c)
 *     _CConnectionInfoList_CreateInstance_::_1_::dtor$0 @ 0x180242377 (_CConnectionInfoList_CreateInstance_--_1_--dtor$0.c)
 *     _CConnectionInfoList::AddRecord_::_1_::dtor$0 @ 0x1802423ED (_CConnectionInfoList--AddRecord_--_1_--dtor$0.c)
 *     _CConnectionInfoList::AddRecord_::_1_::dtor$1 @ 0x1802423FF (_CConnectionInfoList--AddRecord_--_1_--dtor$1.c)
 *     _CTrustedCertificateList_CreateInstance_::_1_::dtor$0 @ 0x18024245E (_CTrustedCertificateList_CreateInstance_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::AddRecord_::_1_::dtor$0 @ 0x1802424D4 (_CTrustedCertificateList--AddRecord_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::AddRecord_::_1_::dtor$1 @ 0x1802424E6 (_CTrustedCertificateList--AddRecord_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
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
