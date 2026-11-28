/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801DE4E0
 * Callers:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F02F0 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801DFA18 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18022B8A0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(const WCHAR *this, const WCHAR *a2)
{
  char *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r14
  int v8; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rdx
  PCWSTR v11; // rax
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (char *)(this + 1);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, this + 1);
  v6 = v13[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a2);
  v7 = v14[0];
  v8 = -2147024769;
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
    || (v8 = WGITransformInputMethodsForLanguage(v7, v6, &string), v8 < 0) )
  {
    v10 = 112LL;
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
  {
    v8 = -2147467259;
    v10 = 114LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v11 = WindowsGetStringRawBuffer(string, 0LL);
  RemoveUserLanguageInputMethods(v5, 59LL, v11);
  CheckAndResetOverrideInputMethod(a2);
  v8 = 0;
LABEL_10:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v8;
}
