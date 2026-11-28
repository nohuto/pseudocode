/*
 * XREFs of ?GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E32E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055FB0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E5660 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::GetProperty(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  void *v10; // rbx
  __int64 v11; // r8
  struct IInspectable **v12; // rdx
  unsigned __int16 *v13; // rsi
  const WCHAR *v14; // rax
  struct IInspectable **v15; // r8
  unsigned __int128 pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v19[3]; // [rsp+48h] [rbp-18h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  ResourceStringById = -2147467259;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    v19[0] = 0LL;
    v19[1] = (unsigned __int16 *)-1LL;
    v19[2] = (unsigned __int16 *)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_KeyboardLayoutSelection_ActionDescription",
                           v19,
                           v8);
    v10 = 0LL;
    pv = 0uLL;
    v18 = 0LL;
    if ( ResourceStringById < 0
      || (*((_QWORD *)&pv + 1) = -1LL,
          v18 = -1LL,
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)c_rgpszLanguageKeyboardLayoutOptionResourceIds[*(int *)(*((_QWORD *)this + 32) + 48LL)],
                                 (unsigned __int16 **)&pv,
                                 v9),
          v10 = (void *)pv,
          ResourceStringById < 0) )
    {
      v13 = v19[0];
    }
    else
    {
      if ( pv > __PAIR128__(-1LL, 0LL) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)(pv + 2 * v11) );
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v19, pv);
      v12 = a3;
      v13 = v19[0];
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v19[0], v12);
    }
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    v14 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v14, -1, L"ActionDescriptionReading", -1, 0) == 2 )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_KeyboardLayoutSelection_ActionDescriptionReading",
                             (const unsigned __int16 *)a3,
                             v15);
  }
  return (unsigned int)ResourceStringById;
}
