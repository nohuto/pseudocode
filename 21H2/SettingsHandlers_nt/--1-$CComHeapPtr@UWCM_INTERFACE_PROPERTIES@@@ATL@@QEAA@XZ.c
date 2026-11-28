/*
 * XREFs of ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x1800A0A9C
 * Callers:
 *     _SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit_::_1_::dtor$0 @ 0x180235651 (_SystemSettings--DataModel--CConnectionWcmListener--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType_::_1_::dtor$0 @ 0x180235687 (_SystemSettings--DataModel--CConnectionWcmListener--_UpdateforMediaType_--_1_--dtor$0.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$0 @ 0x180241FC8 (_COperator--_GetSubscriberInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
