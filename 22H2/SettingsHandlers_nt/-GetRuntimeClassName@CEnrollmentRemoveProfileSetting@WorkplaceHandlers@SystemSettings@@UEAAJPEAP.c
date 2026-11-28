/*
 * XREFs of ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013BF90
 * Callers:
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180142A50 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WCA@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180142A80 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180142AA0 (-GetRuntimeClassName@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@WBI@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CEnrollmentRemoveProfileSetting", 0x38u, a2);
}
