/*
 * XREFs of ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B8568
 * Callers:
 *     ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B84E4 (-_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800B8B90 (-HandleNotification@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAXW4Keyboar.c)
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x1800B70DC (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this)
{
  int v2; // eax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  DWORD v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Input\\Settings",
         (LPCWSTR)L"EnableHwkbTextPrediction",
         0LL,
         &v3,
         &v4)
    || (v2 = dword_180344038, !v3) )
  {
    v2 = 1;
  }
  *((_DWORD *)this + 63) = SystemSettings::DataModel::__GetValue(
                             L"HwkbTextPredictionType",
                             L"Software\\Microsoft\\Input\\Settings",
                             v2 != 0,
                             1);
}
