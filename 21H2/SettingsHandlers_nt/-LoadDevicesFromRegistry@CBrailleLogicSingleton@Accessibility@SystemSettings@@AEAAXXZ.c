/*
 * XREFs of ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002750C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180021980 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z @ 0x1800277E4 (-LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800449DC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044CA4 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDevicesFromRegistry(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  char **v2; // rsi
  char **v3; // rbx
  unsigned __int32 USValueW; // eax
  __int64 v5; // r8
  __int64 v6; // r8
  char **v7; // rdx
  char v8; // bl
  const WCHAR *v9; // rcx
  unsigned __int32 v10; // eax
  DWORD v11; // ebx
  DWORD i; // edx
  __int64 v13; // rax
  int v14; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-E0h]
  DWORD pcchName; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v19; // [rsp+50h] [rbp-B0h] BYREF
  void *v20; // [rsp+58h] [rbp-A8h] BYREF
  char *v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  char *v23[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v24; // [rsp+90h] [rbp-70h]
  _WORD pvData[128]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwzName[1000]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+998h] [rbp+898h]

  LODWORD(v20) = 0;
  v2 = (char **)*((_QWORD *)this + 31);
  v3 = (char **)*((_QWORD *)this + 30);
  if ( v3 != v2 )
  {
    do
    {
      std::wstring::~wstring(v3 + 12);
      std::wstring::~wstring(v3 + 8);
      std::wstring::~wstring(v3 + 4);
      std::wstring::~wstring(v3);
      v3 += 16;
    }
    while ( v3 != v2 );
    v3 = (char **)*((_QWORD *)this + 30);
  }
  *((_QWORD *)this + 31) = v3;
  v19 = 256;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleDeviceId",
               0LL,
               pvData,
               &v19,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x44D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    std::wstring::assign(v21, &pszDefault, v6);
    v7 = v21;
    v8 = 2;
  }
  else
  {
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    std::wstring::assign(v23, pvData, v5);
    v7 = v23;
    v8 = 1;
  }
  std::wstring::operator=((char *)this + 208, v7);
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::wstring::~wstring(v21);
  }
  if ( (v8 & 1) != 0 )
    std::wstring::~wstring(v23);
  phNewUSKey = 0LL;
  v9 = (const WCHAR *)&pwzPath;
  if ( *((_QWORD *)&xmmword_1803467B0 + 1) >= 8uLL )
    v9 = pwzPath;
  v10 = SHRegCreateUSKeyW(v9, 8u, 0LL, &phNewUSKey, 2u);
  if ( v10 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0x458,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v10,
      pcbDataa);
    JUMPOUT(0x1800277B2LL);
  }
  v11 = 0;
  pcchName = 1000;
  for ( i = 0; !SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKCU); i = v11 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( pwzName[v13] );
    if ( v13 )
    {
      v20 = phNewUSKey;
      v14 = SystemSettings::Accessibility::CBrailleLogicSingleton::LoadDeviceFromRegistry(
              this,
              (const unsigned __int16 *)pwzName,
              &v20);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x467,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v14);
      pcchName = 1000;
      ++v11;
    }
  }
  if ( phNewUSKey )
    SHRegCloseUSKey(phNewUSKey);
}
