/*
 * XREFs of ?get_Id@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800E2AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::get_Id(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HSTRING *a2)
{
  const WCHAR *v2; // rcx
  __int64 v4; // rdx

  v2 = (const WCHAR *)((char *)this + 1144);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  return WindowsCreateString(v2, v4, a2);
}
