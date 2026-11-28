/*
 * XREFs of ?ShowViewExperience@CInputDialExperienceManager@@UAEJXZ @ 0x10291980
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::ShowViewExperience(CInputDialExperienceManager *this)
{
  void *v2; // esi
  int v3; // edx
  HSTRING_HEADER *v4; // eax
  CSingleViewShellExperience *v5; // edi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-60h]
  const char *v9; // [esp+4h] [ebp-5Ch]
  int v10; // [esp+8h] [ebp-58h]
  int v11; // [esp+10h] [ebp-50h]
  const WCHAR *v12[3]; // [esp+14h] [ebp-4Ch] BYREF
  HSTRING_HEADER v13; // [esp+20h] [ebp-40h] BYREF
  int v14; // [esp+34h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-28h] BYREF
  HSTRING v16; // [esp+4Ch] [ebp-14h]
  int v17; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    184,
    "ShowView");
  if ( *((_BYTE *)this + 260) )
  {
    memset(v12, 0, sizeof(v12));
    v17 = 0;
    v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v12,
                   L"Windows.Internal.ShellExperience.InputDial");
    if ( (int)v2 < 0 )
    {
      v3 = 1470;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v2,
        v8,
        v9,
        v10);
      v17 = -1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
      return v2;
    }
    v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v12, L" ");
    if ( (int)v2 < 0 )
    {
      v3 = 1471;
      goto LABEL_10;
    }
    v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v12,
                   L"new");
    if ( (int)v2 < 0 )
    {
      v3 = 1472;
      goto LABEL_10;
    }
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, v12, v11);
    LOBYTE(v17) = 1;
    v5 = (CInputDialExperienceManager *)((char *)this + 8);
    v2 = (void *)CSingleViewShellExperience::SetArgs(v5, (HSTRING)v4[1].Reserved.Reserved1);
    LOBYTE(v17) = 0;
    v14 = 0;
    if ( (int)v2 < 0 )
    {
      v3 = 1474;
      goto LABEL_10;
    }
    v17 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  }
  else
  {
    v16 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.InputDial",
      0x2Bu,
      0x2Au);
    v17 = 2;
    v5 = (CInputDialExperienceManager *)((char *)this + 8);
    v7 = (void *)CSingleViewShellExperience::SetArgs(v5, v16);
    v17 = -1;
    v2 = v7;
    v16 = 0;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1479,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v7,
        v8,
        v9,
        v10);
      return v2;
    }
  }
  CSingleViewShellExperience::Show((int)v5, 1);
  return 0;
}
