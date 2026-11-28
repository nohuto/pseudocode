/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1800706C0
 * Callers:
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$4 @ 0x180232DEA (_SystemSettings--DataModel--CNarratorAudioChannelSetting--GetDeviceFriendlyNameFrom_ea_180232DEA.c)
 *     _CPropertyStoreHelperBase_IPropertyStore_::GetUInt32__tagpropertykey__::_1_::dtor$0 @ 0x180235ACC (_CPropertyStoreHelperBase_IPropertyStore_--GetUInt32__tagpropertykey__--_1_--dtor$0.c)
 *     _CreateScopeFromLibraryDescription_::_1_::dtor$1 @ 0x180239549 (_CreateScopeFromLibraryDescription_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
