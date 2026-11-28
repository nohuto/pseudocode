/*
 * XREFs of ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z @ 0x180090BAC
 * Callers:
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x180090DA0 (-GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@.c)
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180090F30 (-GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180090C88 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009D42C (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        unsigned __int16 **a2)
{
  IMalloc *v3; // rbx
  int MultisiteData; // edi
  IMalloc *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v8[5]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 **v9; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int64 v10; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  v3 = 0LL;
  memset(v7, 0, sizeof(v7));
  if ( !HIBYTE(word_18033DAC4) )
    goto LABEL_4;
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                    (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                    &v10,
                    &v9);
  if ( MultisiteData >= 0 )
  {
    v8[2] = 0LL;
    v8[0] = v9;
    v8[1] = v10;
    v8[3] = v10;
    MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v7,
                      v9[qword_18033DAC8],
                      0xFFFFFFFFFFFFFFFFuLL);
    CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)v8);
    v3 = (IMalloc *)v7[0];
    if ( MultisiteData >= 0 )
    {
LABEL_4:
      v5 = (IMalloc *)&pszDefault;
      if ( v3 )
        v5 = v3;
      MultisiteData = CoAllocString(v5, a2);
    }
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return (unsigned int)MultisiteData;
}
