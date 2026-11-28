/*
 * XREFs of ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180155D94
 * Callers:
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801564B4 (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x18015701C (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::PenSettings::GetAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        char **a3,
        struct SystemSettings::PenSettings::PenLaunchableAppInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r8
  WCHAR *StringRawBuffer; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v24; // [rsp+28h] [rbp-90h] BYREF
  HSTRING string; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-80h]
  char *v27[2]; // [rsp+40h] [rbp-78h] BYREF
  __m128i si128; // [rsp+50h] [rbp-68h]
  char *Src[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i v30; // [rsp+70h] [rbp-48h]
  char v31; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v27[0]) = 0;
  v30 = si128;
  LOWORD(Src[0]) = 0;
  v31 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v27,
                        a4);
  v7 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_19;
  }
  if ( v31 )
  {
    *(_QWORD *)v23 = 0LL;
    v8 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *))(*(_QWORD *)this + 96LL))(this, v23);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v8);
LABEL_6:
      v9 = *(_QWORD *)v23;
      if ( *(_QWORD *)v23 )
      {
        *(_QWORD *)v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      goto LABEL_19;
    }
    v24 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v23 + 96LL))(*(_QWORD *)v23, &v24);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_10;
    }
    string = 0LL;
    v12 = v24;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 128LL))(v12, &string);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v13);
      WindowsDeleteString(string);
      string = 0LL;
LABEL_10:
      v11 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      goto LABEL_6;
    }
    try
    {
      std::wstring::operator=(a3, Src, v14);
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(a3 + 4, StringRawBuffer, v16);
    }
    catch ( ... )
    {
      v26 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x36,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
              v17);
      WindowsDeleteString(string);
      string = 0LL;
      v21 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = *(_QWORD *)v23;
      if ( *(_QWORD *)v23 )
      {
        *(_QWORD *)v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v7 = v26;
LABEL_19:
      std::wstring::~wstring(Src);
      std::wstring::~wstring(v27);
      result = v7;
    }
    WindowsDeleteString(string);
    string = 0LL;
    v18 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = *(_QWORD *)v23;
    if ( *(_QWORD *)v23 )
    {
      *(_QWORD *)v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
  *((_BYTE *)a3 + 64) = v31;
  v7 = 0;
  goto LABEL_19;
}
