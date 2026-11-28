/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180029218
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093C44 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180029F28 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180088544 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180341B88 (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  unsigned int v1; // r9d
  CApplicationPreLaunch *v2; // rcx
  const unsigned __int16 *v3; // rdx
  CApplicationPreLaunch *v4; // rcx
  bool v5; // r8
  unsigned __int64 *v7; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v8; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v9[0] = *(_OWORD *)&SID_ApplicationPreLaunch.Revision;
  v9[1] = 0LL;
  LODWORD(v8) = CImmersiveShellComponent::RegisterServiceInformation(
                  (CApplicationPreLaunch *)((char *)this + 40),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)v9,
                  1u);
  if ( (int)v8 >= 0 && !IsOS(0x1Du) )
  {
    if ( CApplicationPreLaunch::NotifyDefaultAppForProtocol(v2, L"microsoft-edge", 1) < 0 )
      CApplicationPreLaunch::NotifyDefaultWin32ForProtocol(v4, v3, v5);
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v4, L"ms-windows-store", 0);
  }
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v8,
    L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (const unsigned __int16 *)0x44,
    v1,
    0LL,
    v7,
    v8);
  return (unsigned int)v8;
}
