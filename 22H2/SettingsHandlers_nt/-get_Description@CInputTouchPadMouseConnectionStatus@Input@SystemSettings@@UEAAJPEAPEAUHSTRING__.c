/*
 * XREFs of ?get_Description@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014B480
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadMouseConnectionStatus::get_Description(
        SystemSettings::Input::CInputTouchPadMouseConnectionStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v4; // rcx

  *a2 = 0LL;
  v4 = L"SystemSettings_Input_Touch_MouseConnected";
  if ( (qword_180340184 & 0x1000000000LL) == 0 )
    v4 = L"SystemSettings_Input_Touch_MouseNotConnected";
  *((_BYTE *)this + 240) = (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)v4,
                                  a2,
                                  a3) >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable");
  return 0LL;
}
