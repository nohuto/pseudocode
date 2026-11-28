/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18020F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_e0061c7cff52914ef0a049e40bcff98f_::operator() @ 0x18020F7F0 (_lambda_e0061c7cff52914ef0a049e40bcff98f_--operator().c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  int v3; // edi
  BOOLEAN IsMultiSessionSku; // al
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ecx
  int v10; // eax
  char result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF
  char v14; // [rsp+44h] [rbp+1Ch]

  v2 = (unsigned int)dword_180344878;
  v3 = 0;
  if ( dword_180344878 == -1 )
  {
    IsMultiSessionSku = RtlIsMultiSessionSku();
    v2 = IsMultiSessionSku == 0;
    dword_180344878 = IsMultiSessionSku == 0;
  }
  if ( (_DWORD)v2 == 1 )
  {
    v6 = *(_DWORD *)a2;
    if ( *(_DWORD *)a2 == 3 )
    {
      *(_DWORD *)a2 = 1;
      v6 = 1;
    }
    if ( v6 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x45,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL);
      JUMPOUT(0x18020F7E7LL);
    }
    goto LABEL_17;
  }
  lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(v2, &v13, -2147483646LL);
  if ( v14 )
  {
    v9 = v13;
    goto LABEL_12;
  }
  v8 = lambda_e0061c7cff52914ef0a049e40bcff98f_::operator()(v7, &v13, -2147483647LL);
  v9 = *(_DWORD *)v8;
  if ( *(_BYTE *)(v8 + 4) )
  {
LABEL_12:
    if ( v9 >= 4 )
      v3 = 1;
  }
  v10 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 1;
    v10 = 1;
  }
  if ( v10 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL);
    __debugbreak();
  }
LABEL_17:
  *(_BYTE *)(a2 + 40) = 1;
  result = 1;
  *(_DWORD *)(a2 + 4) = v3;
  return result;
}
