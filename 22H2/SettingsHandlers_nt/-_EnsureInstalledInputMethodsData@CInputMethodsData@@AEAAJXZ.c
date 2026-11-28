/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EF64C
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E2F20 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EEFA8 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EF510 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EF5C8 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801DC8D0 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(
        CInputMethodsData *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  signed int v3; // edi
  CSelectedInputMethodsData *v4; // rax
  CSelectedInputMethodsData *v5; // rbx
  LPCWCH v6; // r8
  CSelectedInputMethodsData *v7; // rbp
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  if ( !xmmword_18033EB30 )
  {
    pv[0] = 0LL;
    pv[1] = (LPVOID)-1LL;
    pv[2] = (LPVOID)-1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
      (unsigned __int16 **)pv,
      a3);
    v4 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v6 = lpString1;
      *(_BYTE *)v4 = 1;
      *((_QWORD *)v4 + 130) = 0LL;
      *((_QWORD *)v4 + 131) = 0LL;
      *((_QWORD *)v4 + 132) = 0LL;
      _o_wcscpy_s((char *)v4 + 2, 261LL, v6);
      *((_WORD *)v5 + 262) = 0;
      if ( pv[0] )
        _o_wcscpy_s((char *)v5 + 524, 256LL, pv[0]);
    }
    else
    {
      v5 = 0LL;
    }
    v3 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      v3 = CSelectedInputMethodsData::Initialize(v5);
      if ( v3 < 0 )
      {
        std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>((__int64)v5 + 1040);
        operator delete(v5);
      }
      else
      {
        v7 = xmmword_18033EB30;
        xmmword_18033EB30 = 0LL;
        if ( v7 )
        {
          std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>((__int64)v7 + 1040);
          operator delete(v7);
        }
        xmmword_18033EB30 = v5;
      }
    }
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
  }
  return (unsigned int)v3;
}
