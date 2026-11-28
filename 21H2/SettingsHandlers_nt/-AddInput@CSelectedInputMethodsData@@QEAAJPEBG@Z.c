/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801DE3BC
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E3D00 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18022B8A0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall CSelectedInputMethodsData::AddInput(const WCHAR *this, const WCHAR *a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rdx
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v11[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, this + 1);
  v5 = v11[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, a2);
  v6 = v12[0];
  v7 = -2147024769;
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
    || (v7 = WGITransformInputMethodsForLanguage(v6, v5, &string), v7 < 0) )
  {
    v9 = 96LL;
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 0LL) )
  {
    v7 = -2147467259;
    v9 = 98LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
  v7 = 0;
LABEL_10:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v7;
}
