/*
 * XREFs of _lambda_832a6095c8d682fb8b2cad0944a254e7_::operator() @ 0x1013D684
 * Callers:
 *     SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___::OnIdleStateChanged @ 0x1013D6F0 (SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___--OnIdleStateChanged.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AAVWeakRef@23@@Z @ 0x100ADA53 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YG-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_832a6095c8d682fb8b2cad0944a254e7_::operator()(Microsoft::WRL::WeakRef *this, int a2)
{
  void *v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  struct IInspectable *v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  ExperienceManagerUtils::AsStrong<IInspectable>(v9, this);
  v3 = 0;
  v10 = 0;
  if ( v9[0] )
  {
    v4 = (void *)CSingleViewShellExperience::OnSessionIdleStateChanged(
                   *(CSingleViewShellExperience **)(*((_DWORD *)this + 1) + 4),
                   a2);
    v3 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        85,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
        v4,
        v6,
        v7,
        v8);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)v9);
  return v3;
}
