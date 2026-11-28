/*
 * XREFs of ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DE20C
 * Callers:
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800EF7BC (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800EFECC (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x1800F0238 (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F039C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801DDA7C (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE04C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLangDBStringProperty(int (*a1)(HSTRING, HSTRING *), const WCHAR *a2, int a3, char *a4)
{
  __int64 v5; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  char *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a3;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a2);
  v8 = ((__int64 (__fastcall *)(_QWORD, HSTRING *))a1)(v14[0], &string);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_7;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v8 = StringCchCopyW(a4, v5, StringRawBuffer);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 123LL;
    goto LABEL_5;
  }
  v9 = 0;
LABEL_7:
  if ( string )
    WindowsDeleteString(string);
  return v9;
}
