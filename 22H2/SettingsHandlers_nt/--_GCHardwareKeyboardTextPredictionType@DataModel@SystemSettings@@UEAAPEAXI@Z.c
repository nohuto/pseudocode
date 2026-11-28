/*
 * XREFs of ??_GCHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B8410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B844C (--1CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *__fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::`scalar deleting destructor'(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        char a2)
{
  SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::~CHardwareKeyboardTextPredictionType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
