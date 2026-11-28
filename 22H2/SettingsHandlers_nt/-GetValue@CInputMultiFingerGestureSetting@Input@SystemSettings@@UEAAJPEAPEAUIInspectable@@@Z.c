/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014E020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18014DA88 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // edi
  __int64 v7; // rdi
  LSTATUS ValueW; // eax
  signed int v9; // ecx
  int v10; // ecx
  void ***v11; // rax
  int String; // ebx
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this, (unsigned __int64)a2);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return v5;
    }
  }
  v7 = *((_QWORD *)this + 11);
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             *(LPCWSTR *)(v7 + 32),
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v9 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v9 = ValueW;
  if ( v9 >= 0 )
  {
    v14 = pvData;
  }
  else
  {
    v10 = *(_DWORD *)(v7 + 24);
    v11 = (void ***)&unk_18033FE80;
    pvData = 0;
    while ( *(_DWORD *)v11 != v10 )
    {
      v11 += 3;
      if ( v11 == &SystemSettings::Input::g_InputTouchPadSingleton )
      {
        String = -2147418113;
        v13 = 126LL;
        goto LABEL_18;
      }
    }
    v14 = *((_DWORD *)v11 + 4);
    pvData = v14;
  }
  v15 = *((_QWORD *)this + 30);
  v16 = 0LL;
  v17 = (*((_QWORD *)this + 31) - v15) >> 4;
  if ( !v17 )
    goto LABEL_17;
  v18 = 0LL;
  while ( *(_DWORD *)(v15 + 16 * v18 + 8) != v14 )
  {
    v16 = (unsigned int)(v16 + 1);
    v18 = (unsigned int)v16;
    if ( (unsigned int)v16 >= v17 )
      goto LABEL_17;
  }
  if ( (unsigned int)v16 >= v17 )
  {
LABEL_17:
    String = -2147467259;
    v13 = 138LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 33) + 24 * v16),
             a2);
  if ( String < 0 )
  {
    v13 = 140LL;
    goto LABEL_18;
  }
  return 0LL;
}
