/*
 * XREFs of ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x1802697A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001CB1C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180143734 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18022E8AC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::ShowViewExperience(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  HSTRING *v7; // rdi
  int v9; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v11; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5B8u,
    "ShowView",
    -2LL);
  if ( *((_BYTE *)this + 356) )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           (__int64 *)&hstringHeader,
           (char *)L"Windows.Internal.ShellExperience.InputDial",
           0x2AuLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1470LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      return v3;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           (__int64 *)&hstringHeader,
           (char *)L" ",
           1uLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1471LL;
      goto LABEL_10;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           (__int64 *)&hstringHeader,
           (char *)L"new",
           3uLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1472LL;
      goto LABEL_10;
    }
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)&hstringHeader, v5);
    v7 = (HSTRING *)((char *)this + 16);
    v2 = CSingleViewShellExperience::SetArgs(v7, (HSTRING)v6[1].Reserved.Reserved1);
    v3 = v2;
    v13 = 0LL;
    if ( v2 < 0 )
    {
      v4 = 1474LL;
      goto LABEL_10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  else
  {
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.InputDial",
      0x2Bu,
      0x2Au);
    v7 = (HSTRING *)((char *)this + 16);
    v9 = CSingleViewShellExperience::SetArgs(v7, v11);
    v3 = v9;
    v11 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C7,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return v3;
    }
  }
  CSingleViewShellExperience::Show((__int64)v7, (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
  return 0LL;
}
