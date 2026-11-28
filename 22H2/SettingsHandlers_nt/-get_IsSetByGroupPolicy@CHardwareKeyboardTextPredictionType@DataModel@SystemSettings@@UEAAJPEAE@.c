/*
 * XREFs of ?get_IsSetByGroupPolicy@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B8B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800B84E4 (-_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 256) )
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_InitializeValue(this);
  *a2 = *((_BYTE *)this + 248);
  return 0LL;
}
