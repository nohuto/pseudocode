/*
 * XREFs of ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EFD88
 * Callers:
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E4A90 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F042C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F059C (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE050 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputMethodsData::EnumerateInstalledInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // esi
  CSelectedInputMethodsData *v4; // rbp
  unsigned int v5; // ebx
  __int64 v6; // rdi
  CInputMethodsData *v7; // rcx
  int v9; // [rsp+20h] [rbp-7E8h] BYREF
  __int64 v10; // [rsp+28h] [rbp-7E0h]
  _BYTE *v11; // [rsp+30h] [rbp-7D8h]
  _BYTE v12[376]; // [rsp+40h] [rbp-7C8h] BYREF
  _BYTE v13[1576]; // [rsp+1B8h] [rbp-650h] BYREF

  qword_180340B40 = a2;
  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = xmmword_180340B30;
    v5 = 0;
    v6 = (*((_QWORD *)xmmword_180340B30 + 131) - *((_QWORD *)xmmword_180340B30 + 130)) / 684LL;
    if ( (int)v6 > 0 )
    {
      while ( 1 )
      {
        memset_0(v12, 0, 0x794uLL);
        if ( (int)CSelectedInputMethodsData::GetInputMethod(v4, v5, 0LL, v13) >= 0 )
        {
          v13[1033] = 1;
          CInputMethodsData::_GetTileText(v7, (struct EXTENDED_INPUTMETHODDATATYPE *)v12, 1);
          v9 = 1;
          v11 = v12;
          v10 = qword_180340B40;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v9);
        }
        if ( (int)++v5 >= (int)v6 )
          break;
        v4 = xmmword_180340B30;
      }
    }
  }
  return (unsigned int)v3;
}
