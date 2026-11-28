/*
 * XREFs of ?GetProperty@ThemeSave@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSave::GetProperty(
        SystemSettings::Personalization::ThemeSave *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  void *v7; // rbp
  DWORD LastError; // ebx
  int String; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rax
  char v13; // di
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeName", -1, 0) == 2 )
  {
    v7 = (void *)*((_QWORD *)this + 32);
    if ( v7 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v7);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 32) = 0LL;
    *((_BYTE *)this + 264) = 0;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    if ( String < 0 )
    {
      v10 = 516LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"IsSaveEnabled", -1, 0) == 2 )
    {
      v13 = *((_BYTE *)this + 264);
      String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( String < 0
        || (LOBYTE(v14) = v13,
            String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v14,
                       a3),
            String < 0) )
      {
        *a3 = 0LL;
      }
      if ( String < 0 )
      {
        v10 = 520LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
