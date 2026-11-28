/*
 * XREFs of ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800B6F94 (SystemSettings--DataModel--__SetValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::SetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this,
        unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 208) != a2 )
  {
    v4 = SystemSettings::DataModel::__SetValue(
           a2,
           *(const WCHAR **)(*((_QWORD *)this + 11) + 32LL),
           (WCHAR *)L"Software\\Microsoft\\Input\\Settings");
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    *((_BYTE *)this + 208) = a2;
  }
  return 0LL;
}
