/*
 * XREFs of _lambda_e0061c7cff52914ef0a049e40bcff98f_::operator() @ 0x18020E250
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18020E150 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(__int64 a1, __int64 a2, HKEY a3)
{
  char v3; // bl
  int v6; // esi
  __int64 result; // rax
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+64h] [rbp+Ch]
  int pvData; // [rsp+68h] [rbp+10h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v9 = HIDWORD(a1);
  v3 = 0;
  pcbData = 4;
  pvData = 0;
  v6 = 3;
  if ( !RegGetValueW(
          a3,
          L"SOFTWARE\\Policies\\Microsoft\\TabletTip\\1.7",
          L"PasswordSecurityState",
          0x10u,
          0LL,
          &pvData,
          &pcbData)
    && !pvData )
  {
    goto LABEL_5;
  }
  pcbData = 4;
  if ( !RegGetValueW(
          a3,
          L"SOFTWARE\\Policies\\Microsoft\\TabletTip\\1.7",
          L"PasswordSecurity",
          0x10u,
          0LL,
          &v11,
          &pcbData) )
  {
    v6 = v11;
LABEL_5:
    v3 = 1;
  }
  *(_BYTE *)(a2 + 4) = v3;
  result = a2;
  *(_DWORD *)a2 = v6;
  return result;
}
