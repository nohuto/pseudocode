/*
 * XREFs of ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800B9BE8
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B5740 (-DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DC8D0 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DC9B4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnumerateInstalledKeyboards(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rsi
  int i; // edi
  _QWORD v11[5]; // [rsp+28h] [rbp-7F0h] BYREF
  _BYTE v12[376]; // [rsp+50h] [rbp-7C8h] BYREF
  _BYTE v13[1576]; // [rsp+1C8h] [rbp-650h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+818h] [rbp+0h]

  try
  {
    v3 = operator new(0x428uLL);
    v4 = v3;
    *(_BYTE *)v3 = 0;
    v3[130] = 0LL;
    v3[131] = 0LL;
    v3[132] = 0LL;
    *((_WORD *)v3 + 262) = 0;
    if ( v3 )
    {
      v7 = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v3);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v9 = (v4[131] - v4[130]) / 684LL;
        for ( i = 0; i < (int)v9; ++i )
        {
          memset_0(v12, 0, 0x794uLL);
          if ( (int)CSelectedInputMethodsData::GetInputMethod(v4, (unsigned int)i, 1LL, v13) >= 0 )
          {
            v11[0] = 1LL;
            v11[3] = 0LL;
            v11[2] = v12;
            v11[1] = a2;
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 8LL))(a2, v11);
          }
        }
        if ( v4 )
        {
          std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v4 + 130);
          operator delete(v4);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v7);
        std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(v4 + 130);
        operator delete(v4);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)0x8007000ELL);
      std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>(1040LL);
      operator delete(0LL);
      result = 2147942414LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
