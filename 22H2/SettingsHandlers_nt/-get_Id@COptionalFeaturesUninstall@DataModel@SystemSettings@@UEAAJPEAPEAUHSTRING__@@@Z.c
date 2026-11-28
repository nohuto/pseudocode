/*
 * XREFs of ?get_Id@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180164EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::get_Id(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HSTRING *a2)
{
  bool v2; // zf
  const wchar_t *v3; // rcx

  v2 = *((_DWORD *)this + 54) == 0;
  v3 = L"SystemSettings_Optional_Features_Remove";
  if ( v2 )
    v3 = L"SystemSettings_Optional_Features_Manage";
  return WindowsCreateString((PCNZWCH)v3, 0x27u, a2);
}
