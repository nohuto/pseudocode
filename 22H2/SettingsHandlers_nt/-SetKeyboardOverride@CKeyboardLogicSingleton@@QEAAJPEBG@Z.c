/*
 * XREFs of ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800B9DD0
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800B5A90 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DC8D0 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DC9B4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801DD1F4 (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::SetKeyboardOverride(CKeyboardLogicSingleton *this, const WCHAR *a2)
{
  _QWORD *v3; // rdi
  int InputMethod; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbp
  unsigned int v8; // esi
  _BYTE v10[512]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR String2[264]; // [rsp+240h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v3 = operator new(0x428uLL);
  *(_BYTE *)v3 = 0;
  v3[130] = 0LL;
  v3[131] = 0LL;
  v3[132] = 0LL;
  *((_WORD *)v3 + 262) = 0;
  InputMethod = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
  v5 = InputMethod;
  if ( InputMethod < 0 )
  {
    v6 = 265LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)InputMethod);
    goto LABEL_8;
  }
  v7 = (v3[131] - v3[130]) / 684LL;
  v8 = 0;
  if ( (int)v7 > 0 )
  {
    while ( 1 )
    {
      memset_0(v10, 0, 0x408uLL);
      InputMethod = CSelectedInputMethodsData::GetInputMethod(v3, v8, 1LL, v10);
      v5 = InputMethod;
      if ( InputMethod < 0 )
        break;
      if ( CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        v5 = CSelectedInputMethodsData::SetInputMethodOverride((CSelectedInputMethodsData *)v3, v8);
        goto LABEL_8;
      }
      if ( (int)++v8 >= (int)v7 )
        goto LABEL_7;
    }
    v6 = 272LL;
    goto LABEL_11;
  }
LABEL_7:
  v5 = -2147024894;
LABEL_8:
  std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v3 + 130);
  operator delete(v3);
  return v5;
}
