/*
 * XREFs of ?GetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180059560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::GetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this)
{
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x104Au, 0, &pvParam, 0);
  return pvParam == 1;
}
