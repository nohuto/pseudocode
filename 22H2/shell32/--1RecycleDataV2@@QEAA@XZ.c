/*
 * XREFs of ??1RecycleDataV2@@QEAA@XZ @ 0x1804B9ADC
 * Callers:
 *     _CRecycleBinBase::IsEmpty_::_1_::dtor$1 @ 0x180160E4A (_CRecycleBinBase--IsEmpty_--_1_--dtor$1.c)
 *     _CRecycleBinBase::GetFileData_::_1_::dtor$0 @ 0x1804BA0A1 (_CRecycleBinBase--GetFileData_--_1_--dtor$0.c)
 *     _CRecycleBinBase::PurgeAll_::_1_::dtor$1 @ 0x1804BA700 (_CRecycleBinBase--PurgeAll_--_1_--dtor$1.c)
 *     _CRecycleBinBase::RestoreItem_::_1_::dtor$0 @ 0x1804BAB41 (_CRecycleBinBase--RestoreItem_--_1_--dtor$0.c)
 *     _CRecycleBinBase::_CountItemsAndSpace_::_1_::dtor$1 @ 0x1804BAED8 (_CRecycleBinBase--_CountItemsAndSpace_--_1_--dtor$1.c)
 *     _CRecycleBinBase::_PreRecycleItem_::_1_::dtor$0 @ 0x1804BB9E2 (_CRecycleBinBase--_PreRecycleItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall RecycleDataV2::~RecycleDataV2(RecycleDataV2 *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  CoTaskMemFree(v2);
}
