/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180020DE8
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18002A360 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180030AC4 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z @ 0x180015AF0 (--$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@-$basic_string@GU-$char_trai.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180021238 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180032C48 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180032D58 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180036634 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        __int64 a1,
        DWORD a2,
        SystemSettings::DataModel *a3)
{
  DWORD v6; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 i; // r8
  __int64 v13; // rcx
  _DWORD *v14; // rax
  __int64 v15; // r10
  _DWORD *v16; // rcx
  unsigned __int64 j; // rcx
  __int64 v18; // rdx
  _DWORD *v19; // rbx
  __int64 v20; // rdx
  _DWORD *v21; // rax
  HSTRING *v22; // r8
  SystemSettings::DataModel *v23; // rcx
  int ResourceStringById; // eax
  wil::details::in1diag3 *v25; // rcx
  HSTRING v26; // rbx
  WCHAR *StringRawBuffer; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  HSTRING *v32; // r8
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  HSTRING v35; // rbx
  WCHAR *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v41[2]; // [rsp+48h] [rbp-B8h]
  _BYTE v42[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v43[240]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v44; // [rsp+150h] [rbp+50h] BYREF
  __int128 v45; // [rsp+160h] [rbp+60h]
  WCHAR *Src; // [rsp+170h] [rbp+70h] BYREF
  char v47; // [rsp+178h] [rbp+78h]
  __m128i si128; // [rsp+180h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v41[0] = a2;
  *(_QWORD *)Buffer = 0LL;
  Src = Buffer;
  v47 = 1;
  v6 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, Buffer, 0, 0LL);
  v8 = v6;
  if ( v6 >= 2 )
  {
    v7 = v6 - 2;
    if ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v7) == 13 && *(_WORD *)(*(_QWORD *)Buffer + 2LL * (v6 - 1)) == 10 )
      v8 = (unsigned int)v7;
  }
  *(_QWORD *)&v45 = 0LL;
  *((_QWORD *)&v45 + 1) = 7LL;
  LOWORD(v44) = 0;
  if ( v8 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (char **)&v44,
      v8,
      v7,
      *(const void **)Buffer);
  }
  else
  {
    *(_QWORD *)&v45 = v8;
    v9 = 2 * v8;
    memmove_0(&v44, *(const void **)Buffer, 2 * v8);
    *(_WORD *)((char *)&v44 + v9) = 0;
  }
  LocalFree(*(HLOCAL *)Buffer);
  v10 = 0xCBF29CE484222325uLL;
  v11 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v11 = 0x100000001B3LL * (*((unsigned __int8 *)v41 + i) ^ (unsigned __int64)v11);
  v13 = qword_180346830 & v11;
  v14 = *(_DWORD **)(qword_180346818 + 16 * v13);
  v15 = 2 * v13;
  while ( 1 )
  {
    v16 = *(void **)(qword_180346818 + 8 * v15) == Block ? Block : **(_DWORD ***)(qword_180346818 + 8 * v15 + 8);
    if ( v14 == v16 )
      break;
    if ( v14[4] == a2 )
      goto LABEL_18;
    v14 = *(_DWORD **)v14;
  }
  v14 = Block;
LABEL_18:
  if ( v14 == Block )
  {
    if ( !(_QWORD)v45 )
    {
      for ( j = 0LL; j < 4; ++j )
        v10 = 0x100000001B3LL * (*((unsigned __int8 *)v41 + j) ^ (unsigned __int64)v10);
      v18 = qword_180346870 & v10;
      v19 = *(_DWORD **)(qword_180346858 + 16 * v18);
      v20 = 2 * v18;
      while ( 1 )
      {
        v21 = *(void **)(qword_180346858 + 8 * v20) == qword_180346848
            ? qword_180346848
            : **(_DWORD ***)(qword_180346858 + 8 * v20 + 8);
        if ( v19 == v21 )
          break;
        if ( v19[4] == a2 )
          goto LABEL_31;
        v19 = *(_DWORD **)v19;
      }
      v19 = qword_180346848;
LABEL_31:
      if ( v19 == qword_180346848 )
      {
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v42);
        v29 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v43, L"0x");
        v30 = std::basic_ostream<unsigned short>::operator<<(v29, std::hex);
        std::basic_ostream<unsigned short>::operator<<(v30, a2);
        v31 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                v42,
                &Src);
        std::wstring::operator=(&v44, v31);
        std::wstring::~wstring((char **)&Src);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(v42);
      }
      else
      {
        WindowsDeleteString(0LL);
        *(_QWORD *)Buffer = 0LL;
        v23 = (SystemSettings::DataModel *)(v19 + 6);
        if ( *((_QWORD *)v19 + 6) >= 8uLL )
          v23 = *(SystemSettings::DataModel **)v23;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v23, (HSTRING *)Buffer, v22);
        v25 = retaddr;
        if ( ResourceStringById < 0 )
          goto LABEL_45;
        v26 = *(HSTRING *)Buffer;
        if ( !*(_QWORD *)Buffer )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1C5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x8000FFFFLL);
          goto LABEL_47;
        }
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)Buffer, 0LL);
        std::wstring::assign((char **)&v44, StringRawBuffer, v28);
        WindowsDeleteString(v26);
      }
    }
    WindowsDeleteString(0LL);
    *(_QWORD *)Buffer = 0LL;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(SystemSettings::DataModel **)a3;
    v33 = SystemSettings::DataModel::GetResourceStringById(a3, (HSTRING *)Buffer, v32);
    v34 = retaddr;
    if ( v33 >= 0 )
    {
      v35 = *(HSTRING *)Buffer;
      if ( *(_QWORD *)Buffer )
      {
        v36 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)Buffer, 0LL);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(Src) = 0;
        std::wstring::assign((char **)&Src, v36, v37);
        v38 = std::wstring::append(&Src, &v44);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_OWORD *)a1 = *(_OWORD *)v38;
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(v38 + 16);
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 7LL;
        *(_WORD *)v38 = 0;
        std::wstring::~wstring((char **)&Src);
        WindowsDeleteString(v35);
        goto LABEL_43;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
LABEL_45:
      wil::details::in1diag3::Throw_Hr(
        v25,
        (void *)0x1C4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById);
      __debugbreak();
    }
LABEL_47:
    wil::details::in1diag3::Throw_Hr(
      v34,
      (void *)0x1D2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v33);
    JUMPOUT(0x18002122ELL);
  }
  *(_OWORD *)a1 = v44;
  *(_OWORD *)(a1 + 16) = v45;
  *(_QWORD *)&v45 = 0LL;
  *((_QWORD *)&v45 + 1) = 7LL;
  LOWORD(v44) = 0;
LABEL_43:
  std::wstring::~wstring((char **)&v44);
  return a1;
}
