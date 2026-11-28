/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800EEDD0
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E32E0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800E3CB0 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x1800BA1F0 (--1-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@Q.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, const unsigned __int16 *a2)
{
  int v3; // edi
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  CSelectedInputMethodsData *v7; // rbx
  _QWORD *v8; // rbx
  HMODULE v9; // rcx

  v3 = 0;
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpString1,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_18033EB48 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_18033EB48 = (__int64)Library;
      if ( Library )
        qword_18033EB50 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      if ( qword_18033EB58 )
      {
        CoTaskMemFree(qword_18033EB58);
        qword_18033EB58 = 0LL;
      }
      xmmword_18033EB60 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_18033EB58,
        v5);
      if ( xmmword_18033EB70 )
      {
        CoTaskMemFree(xmmword_18033EB70);
        xmmword_18033EB70 = 0LL;
      }
      *(&xmmword_18033EB70 + 1) = (unsigned __int16 *)-1LL;
      qword_18033EB80 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        &xmmword_18033EB70,
        v6);
    }
  }
  v7 = xmmword_18033EB30;
  xmmword_18033EB30 = 0LL;
  if ( v7 )
  {
    std::vector<SELECTED_INPUT_METHOD_DATA>::~vector<SELECTED_INPUT_METHOD_DATA>((__int64)v7 + 1040);
    operator delete(v7);
  }
  v8 = *(&xmmword_18033EB30 + 1);
  *(&xmmword_18033EB30 + 1) = 0LL;
  if ( v8 )
  {
    std::vector<std::wstring>::_Tidy((__int64)(v8 + 70));
    std::vector<std::wstring>::_Tidy((__int64)(v8 + 67));
    v9 = (HMODULE)v8[66];
    if ( v9 )
      FreeLibrary(v9);
    operator delete(v8);
  }
  return (unsigned int)v3;
}
