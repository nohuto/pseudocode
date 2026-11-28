/*
 * XREFs of ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetNamedValue(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // al
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  const WCHAR *v11; // rcx
  int String; // ebx
  __int64 v13; // rdx
  const WCHAR *v14; // rcx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rax
  bool v18; // al
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"TargetPageDescription", -1, 0) == 2 )
  {
    v7 = *((_BYTE *)this + 416) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 100));
    if ( *((_BYTE *)this + 304) )
      v8 = v7 ? 3 : 1;
    else
      v8 = v7 ? 2 : 0;
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v11 = (const WCHAR *)((char *)this + 272);
          if ( *((_QWORD *)this + 37) >= 8uLL )
            v11 = *(const WCHAR **)v11;
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
          if ( String < 0 )
          {
            v13 = 110LL;
LABEL_21:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v13,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)String);
            return (unsigned int)String;
          }
        }
      }
      else
      {
        v14 = (const WCHAR *)((char *)this + 240);
        if ( *((_QWORD *)this + 33) >= 8uLL )
          v14 = *(const WCHAR **)v14;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
        if ( String < 0 )
        {
          v13 = 102LL;
          goto LABEL_21;
        }
      }
    }
    else
    {
      v16 = (const WCHAR *)((char *)this + 208);
      if ( *((_QWORD *)this + 29) >= 8uLL )
        v16 = *(const WCHAR **)v16;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v16, a3);
      if ( String < 0 )
      {
        v13 = 106LL;
        goto LABEL_21;
      }
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"TargetPageURI", -1, 0) == 2 )
  {
    v18 = *((_BYTE *)this + 416) && (*((_BYTE *)this + 352) || !*((_DWORD *)this + 100));
    if ( *((_BYTE *)this + 304) )
      v19 = v18 ? 3 : 1;
    else
      v19 = v18 ? 2 : 0;
    v20 = v19 - 1;
    if ( !v20 )
      goto LABEL_41;
    v21 = v20 - 1;
    if ( !v21 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-bluelightlink",
                 a3);
      if ( String < 0 )
      {
        v13 = 119LL;
        goto LABEL_21;
      }
      return 0LL;
    }
    if ( v21 == 1 )
    {
LABEL_41:
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"ms-settings:easeofaccess-colorfilter-adaptivecolorlink",
                 a3);
      if ( String < 0 )
      {
        v13 = 124LL;
        goto LABEL_21;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
