/*
 * XREFs of ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BAD38
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B6520 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BAFD0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DDF6C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE050 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801DE650 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::GetKeyboardOverride(CKeyboardLogicSingleton *this, unsigned int *a2)
{
  _QWORD *v3; // r14
  unsigned int v4; // ebx
  int InputMethodOverride; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rbp
  unsigned int v9; // esi
  _BYTE v11[512]; // [rsp+40h] [rbp-658h] BYREF
  WCHAR String2[264]; // [rsp+240h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+450h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+0h]

  v3 = operator new(0x428uLL);
  v4 = 0;
  *(_BYTE *)v3 = 0;
  v3[130] = 0LL;
  v3[131] = 0LL;
  v3[132] = 0LL;
  *((_WORD *)v3 + 262) = 0;
  InputMethodOverride = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
  v6 = InputMethodOverride;
  if ( InputMethodOverride < 0 )
  {
    v7 = 292LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)InputMethodOverride);
    v4 = v6;
    goto LABEL_10;
  }
  memset_0(String1, 0, 0x208uLL);
  InputMethodOverride = CSelectedInputMethodsData::GetInputMethodOverride(260, (unsigned __int16 *)String1);
  v6 = InputMethodOverride;
  if ( InputMethodOverride < 0 )
  {
    v7 = 295LL;
    goto LABEL_13;
  }
  v8 = (v3[131] - v3[130]) / 684LL;
  v9 = 0;
  if ( (int)v8 > 0 )
  {
    while ( 1 )
    {
      memset_0(v11, 0, 0x408uLL);
      InputMethodOverride = CSelectedInputMethodsData::GetInputMethod(v3, v9, 1LL, v11);
      v6 = InputMethodOverride;
      if ( InputMethodOverride < 0 )
        break;
      if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
      {
        *a2 = v9;
        goto LABEL_10;
      }
      if ( (int)++v9 >= (int)v8 )
        goto LABEL_9;
    }
    v7 = 302LL;
    goto LABEL_13;
  }
LABEL_9:
  v4 = -2147024894;
LABEL_10:
  std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v3 + 130);
  operator delete(v3);
  return v4;
}
