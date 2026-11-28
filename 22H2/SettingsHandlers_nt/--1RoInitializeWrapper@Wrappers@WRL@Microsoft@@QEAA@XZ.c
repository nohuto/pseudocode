/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180084D40
 * Callers:
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$1 @ 0x1802326AC (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$1.c)
 *     _SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18023451A (_SystemSettings--NotificationsDataModel--CTrayIconList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork_::_1_::dtor$0 @ 0x18023481C (_SystemSettings--NotificationsDataModel--SystemIconListItem--DoGenericAsyncWork_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x180234B09 (_SystemSettings--DataModel--CWindowsDefenderSecurityCenterProviderCollection--DoGetValueAsyncWor.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$0 @ 0x180234C09 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18023A17E (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18023A17E.c)
 *     _SystemSettings::DataModel::CUserTileAppList::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18023C8D7 (_SystemSettings--DataModel--CUserTileAppList--DoGetValueAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
    RoUninitialize(this);
}
