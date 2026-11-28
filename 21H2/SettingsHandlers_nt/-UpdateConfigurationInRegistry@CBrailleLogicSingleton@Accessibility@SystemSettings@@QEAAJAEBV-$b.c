/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028B74
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028418 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028A78 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180020BA4 (_anonymous_namespace_--SetStringKey.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180033EBC (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180038F50 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __m128i si128; // xmm0
  int DeviceInfoForId; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // rbx
  __int64 v10; // r11
  __int64 *v11; // r11
  char **v12; // rcx
  __int64 v13; // rdx
  const wchar_t *v14; // rax
  signed __int64 v15; // rcx
  wchar_t v16; // r8
  int v17; // eax
  void *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  void *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // [rsp+20h] [rbp-148h]
  __int128 v28; // [rsp+28h] [rbp-140h] BYREF
  __int128 v29; // [rsp+38h] [rbp-130h]
  char *v30[2]; // [rsp+48h] [rbp-120h] BYREF
  __m128i v31; // [rsp+58h] [rbp-110h]
  __int128 v32; // [rsp+68h] [rbp-100h] BYREF
  __int128 v33; // [rsp+78h] [rbp-F0h]
  char *v34[2]; // [rsp+90h] [rbp-D8h] BYREF
  __m128i v35; // [rsp+A0h] [rbp-C8h]
  char *v36[2]; // [rsp+B0h] [rbp-B8h] BYREF
  __m128i v37; // [rsp+C0h] [rbp-A8h]
  char *v38[2]; // [rsp+D0h] [rbp-98h] BYREF
  __m128i v39; // [rsp+E0h] [rbp-88h]
  char *v40[2]; // [rsp+F0h] [rbp-78h] BYREF
  __m128i v41; // [rsp+100h] [rbp-68h]
  __int128 Src; // [rsp+110h] [rbp-58h] BYREF
  __int128 v43; // [rsp+120h] [rbp-48h]
  char *v44[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v31 = si128;
  LOWORD(v30[0]) = 0;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v35 = si128;
    LOWORD(v34[0]) = 0;
    v37 = si128;
    LOWORD(v36[0]) = 0;
    v39 = si128;
    LOWORD(v38[0]) = 0;
    v41 = si128;
    LOWORD(v40[0]) = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, v34);
    v7 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      std::wstring::~wstring(v40);
      std::wstring::~wstring(v38);
      std::wstring::~wstring(v36);
      std::wstring::~wstring(v34);
      std::wstring::~wstring(v30);
      return v7;
    }
    v9 = qword_180346988;
    v10 = *(_QWORD *)(qword_180346988 + 8);
    while ( !*(_BYTE *)(v10 + 25) )
    {
      if ( (unsigned __int8)std::less<std::wstring>::operator()(v6, v10 + 32, v36) )
      {
        v10 = v11[2];
      }
      else
      {
        v9 = (__int64)v11;
        v10 = *v11;
      }
    }
    if ( v9 == qword_180346988 || (unsigned __int8)std::less<std::wstring>::operator()(v6, v36, v9 + 32) )
      v9 = qword_180346988;
    if ( v9 == qword_180346988 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      std::wstring::~wstring(v40);
      std::wstring::~wstring(v38);
      std::wstring::~wstring(v36);
      std::wstring::~wstring(v34);
      std::wstring::~wstring(v30);
      return 2147549183LL;
    }
    v12 = v38;
    if ( v39.m128i_i64[1] >= 8uLL )
      v12 = (char **)v38[0];
    v13 = 6LL;
    if ( v39.m128i_i64[0] != 6 )
      goto LABEL_24;
    v14 = L"Serial";
    v15 = (char *)v12 - (char *)L"Serial";
    while ( 1 )
    {
      v16 = *(const wchar_t *)((char *)v14 + v15);
      if ( v16 != *v14 )
        break;
      ++v14;
      if ( !--v13 )
      {
        v17 = 0;
        goto LABEL_22;
      }
    }
    v17 = v16 < *v14 ? -1 : 1;
LABEL_22:
    if ( v17 )
    {
LABEL_24:
      v22 = (void *)std::operator+<unsigned short>(v44, (void *)(v9 + 64), (void *)L" ");
      v23 = std::wstring::append(v22, v38);
      v29 = 0LL;
      v28 = *(_OWORD *)v23;
      v29 = *(_OWORD *)(v23 + 16);
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 7LL;
      *(_WORD *)v23 = 0;
      v24 = std::wstring::append(&v28, L":");
      v32 = *(_OWORD *)v24;
      v33 = *(_OWORD *)(v24 + 16);
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 7LL;
      *(_WORD *)v24 = 0;
      std::wstring::operator=(v30, &v32);
      std::wstring::~wstring((char **)&v32);
      std::wstring::~wstring((char **)&v28);
    }
    else
    {
      v18 = (void *)std::operator+<unsigned short>(v44, (void *)(v9 + 64), (void *)L" ");
      v19 = std::wstring::append(v18, v38);
      v29 = 0LL;
      v28 = *(_OWORD *)v19;
      v29 = *(_OWORD *)(v19 + 16);
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = 7LL;
      *(_WORD *)v19 = 0;
      v20 = std::wstring::append(&v28, L":");
      v43 = 0LL;
      Src = *(_OWORD *)v20;
      v43 = *(_OWORD *)(v20 + 16);
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 7LL;
      *(_WORD *)v20 = 0;
      v21 = std::wstring::append(&Src, v40);
      v32 = *(_OWORD *)v21;
      v33 = *(_OWORD *)(v21 + 16);
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 7LL;
      *(_WORD *)v21 = 0;
      std::wstring::operator=(v30, &v32);
      std::wstring::~wstring((char **)&v32);
      std::wstring::~wstring((char **)&Src);
      std::wstring::~wstring((char **)&v28);
    }
    std::wstring::~wstring(v44);
    std::wstring::~wstring(v40);
    std::wstring::~wstring(v38);
    std::wstring::~wstring(v36);
    std::wstring::~wstring(v34);
  }
  v25 = anonymous_namespace_::SetStringKey(
          L"Software\\Microsoft\\Narrator\\NoRoam",
          (const WCHAR *)L"BrailleDeviceConfig",
          v30,
          a4,
          v27);
  v26 = v25;
  if ( v25 >= 0 )
  {
    std::wstring::~wstring(v30);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v25);
    std::wstring::~wstring(v30);
    return v26;
  }
}
