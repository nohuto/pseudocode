/*
 * XREFs of ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E0870
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800E6EB8 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct IInspectable *v8; // rcx
  const WCHAR *v9; // rax
  const wchar_t *v10; // rcx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  const WCHAR *v13; // rax
  struct IInspectable *v15; // [rsp+30h] [rbp-F78h] BYREF
  _BYTE v16[1952]; // [rsp+40h] [rbp-F68h] BYREF
  _BYTE Src[888]; // [rsp+7E0h] [rbp-7C8h] BYREF
  unsigned __int16 v18[532]; // [rsp+B58h] [rbp-450h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  *a3 = 0LL;
  v5 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"DynamicSettingsDatabaseValue", -1, 0) != 2 )
  {
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v9, -1, L"CHSIMEPinyinPageSource", -1, 0) == 2 )
    {
      v10 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEViewmodel.xaml";
    }
    else
    {
      v11 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v11, -1, L"CHSIMEPinyinUDPPageSource", -1, 0) == 2 )
      {
        v10 = L"VMInstance/TimeRegionLanguagePageCHSPinyinIMEEUDPViewmodel.xaml";
      }
      else
      {
        v12 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v12, -1, L"CHSIMEPinyinKeyConfigPageSource", -1, 0) == 2 )
        {
          v10 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEKeysViewmodel.xaml";
        }
        else
        {
          v13 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v13, -1, L"CHSIMEPinyinDomainLexiconPageSource", -1, 0) != 2 )
            return (unsigned int)v5;
          v10 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEDomainTypeViewmodel.xaml";
        }
      }
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a3);
  }
  memset_0(Src, 0, 0x794uLL);
  v5 = StringCchCopyW(
         (char *)v18,
         256LL,
         (char *)L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}");
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    memcpy_0(v16, Src, 0x794uLL);
    v7 = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(v16, &v15);
    v8 = v15;
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v15 )
      {
        ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->AddRef)(v15);
        v8 = v15;
      }
      *a3 = v8;
    }
    if ( v8 )
    {
      v15 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)v5;
}
