/*
 * XREFs of ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B92C4
 * Callers:
 *     ?get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B9890 (-get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B9930 (-get_IsSetByGroupPolicy@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@.c)
 * Callees:
 *     ?_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B9348 (-_UpdateSettings@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_InitializeValue(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this)
{
  bool v2; // al
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v3[0] = 1;
  v3[1] = 2;
  if ( (int)PolicyManager_GetPolicy(L"TextInput", L"AllowHardwareKeyboardTextSuggestions", v3, &v4) < 0 )
  {
    *((_BYTE *)this + 248) = 0;
    v2 = 0;
  }
  else
  {
    v2 = *(_DWORD *)(v4 + 16) != 1;
    *((_BYTE *)this + 248) = v2;
  }
  if ( !v2 )
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_UpdateSettings(this);
  *((_BYTE *)this + 256) = 1;
}
