/*
 * XREFs of ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800911B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x180090C88 (--1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ.c)
 *     ?Find@?$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJPEBGPEA_K_K@Z @ 0x180091314 (-Find@-$CSimpleStringArrayBase@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEB.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x18009D42C (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x18009DA3C (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int16 **v4; // r8
  int ResourceStringById; // edi
  SystemSettings::DataModel::CDirectAccessListener *v6; // rcx
  char v7; // al
  SystemSettings::DataModel::CDirectAccessListener *v8; // rcx
  unsigned __int16 **v9; // rbx
  __int64 v10; // rax
  LPCWCH lpString1[3]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[5]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 **v14; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  lpString1[0] = 0LL;
  lpString1[1] = (LPCWCH)-1LL;
  lpString1[2] = (LPCWCH)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                         (unsigned __int16 **)lpString1,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(v6, 0, 0LL);
      v7 = word_18033DAC4;
      if ( ResourceStringById >= 0 )
        v7 = 1;
      LOBYTE(word_18033DAC4) = v7;
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                             (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                             &v15,
                             &v14);
      if ( ResourceStringById >= 0 )
      {
        v13[2] = 0LL;
        v13[0] = v14;
        v13[1] = v15;
        v13[3] = v15;
        ResourceStringById = CSimpleStringArrayBase<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::Find(
                               v13,
                               StringRawBuffer,
                               &v14);
        if ( ResourceStringById >= 0 )
        {
          v9 = v14;
          ResourceStringById = SystemSettings::DataModel::CDirectAccessListener::_SetMultisiteOverride(
                                 v8,
                                 1,
                                 *(const unsigned __int16 *const *)(xmmword_18033DAD0 + 8LL * (_QWORD)v14));
          v10 = qword_18033DAC8;
          if ( ResourceStringById >= 0 )
            v10 = (__int64)v9;
          qword_18033DAC8 = v10;
        }
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)v13);
      }
    }
  }
  if ( lpString1[0] )
    CoTaskMemFree((LPVOID)lpString1[0]);
  return (unsigned int)ResourceStringById;
}
