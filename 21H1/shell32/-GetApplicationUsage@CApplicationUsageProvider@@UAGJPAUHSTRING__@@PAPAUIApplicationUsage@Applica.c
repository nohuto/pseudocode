/*
 * XREFs of ?GetApplicationUsage@CApplicationUsageProvider@@UAGJPAUHSTRING__@@PAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x69BCF910
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Z @ 0x69BCF1EE (--$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ @ 0x69CEBA8C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YGJXZ.c)
 */

void *__stdcall CApplicationUsageProvider::GetApplicationUsage(
        CApplicationUsageProvider *this,
        HSTRING a2,
        struct Windows::Internal::ApplicationDefaults::IApplicationUsage **a3)
{
  void *IsShellExperience; // eax
  void *v4; // esi
  void *v5; // eax
  struct Windows::Internal::ApplicationDefaults::IApplicationUsage *v6; // eax
  CallerIdentity *v8; // [esp+0h] [ebp-14h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  HSTRING v11; // [esp+8h] [ebp-Ch] BYREF
  void *v12; // [esp+Ch] [ebp-8h] BYREF

  v11 = a2;
  *a3 = 0;
  IsShellExperience = (void *)CallerIdentity::EnsureCallingProcessIsShellExperience(v8);
  v4 = IsShellExperience;
  if ( (int)IsShellExperience >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
                   &v12,
                   &v11);
    v4 = v5;
    if ( (int)v5 >= 0 )
    {
      v6 = (struct Windows::Internal::ApplicationDefaults::IApplicationUsage *)v12;
      if ( v12 )
      {
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 4))(*(_DWORD *)(*(_DWORD *)v12 + 4), v12);
        v6 = (struct Windows::Internal::ApplicationDefaults::IApplicationUsage *)v12;
      }
      *a3 = v6;
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
        v5,
        v9,
        v10,
        (int)v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\applicationusage.cpp",
      IsShellExperience,
      v9,
      v10,
      (int)v11);
  }
  return v4;
}
