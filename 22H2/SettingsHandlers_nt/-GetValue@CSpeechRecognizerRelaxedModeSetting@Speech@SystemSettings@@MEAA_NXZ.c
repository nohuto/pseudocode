/*
 * XREFs of ?GetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAA_NXZ @ 0x1800C0100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::GetValue(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this)
{
  PWSTR v1; // rax
  char v2; // bl
  LSTATUS ValueW; // eax
  signed int v4; // ecx
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  v1 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  v2 = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v1 + 1, L"UseRelaxedRecognition", 0x10010u, 0LL, &pvData, &pcbData);
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  if ( v4 >= 0 )
    return pvData != 0;
  return v2;
}
