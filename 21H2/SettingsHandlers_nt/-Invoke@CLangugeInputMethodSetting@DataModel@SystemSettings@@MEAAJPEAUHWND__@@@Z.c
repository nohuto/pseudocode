/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E3D00
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800F02F0 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F042C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x1800F0660 (--$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@-$CSingletonHelper@AEAUSInputMethodNotif.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801DE3BC (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  char v2; // al
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rsi
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  const wchar_t *v9; // [rsp+20h] [rbp-38h] BYREF
  int *v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-18h]

  v2 = *((_BYTE *)this + 1665);
  v3 = 0;
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v2 )
    {
      v4 = (const unsigned __int16 *)((char *)this + 256);
      v5 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
      if ( v5 >= 0 )
      {
        v5 = CSelectedInputMethodsData::AddInput(xmmword_180340B30, v4 + 444);
        if ( v5 >= 0 )
        {
          *((_BYTE *)v4 + 1409) = 1;
          v12 = qword_180340B40;
          v9 = L"SystemSettings_Language_InstalledInputMethods";
          v10 = &v11;
          v11 = 3;
          v13 = v4;
          SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
            v6,
            &v9);
          v9 = L"SystemSettings_Language_InputMethodsOther";
          v10 = &v11;
          SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_6c47939fd21a05362f79a3fecf8b1463_>(
            v7,
            &v9);
        }
      }
      return (unsigned int)v5;
    }
  }
  else if ( v2 )
  {
    return (unsigned int)CInputMethodsData::RemoveInputMehtod(
                           this,
                           (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  }
  return v3;
}
