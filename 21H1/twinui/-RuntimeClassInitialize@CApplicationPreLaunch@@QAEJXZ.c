/*
 * XREFs of ?RuntimeClassInitialize@CApplicationPreLaunch@@QAEJXZ @ 0x1011C6F0
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011C678 (--$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x101472EF (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x1014763C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 */

unsigned int *__thiscall CApplicationPreLaunch::RuntimeClassInitialize(CApplicationPreLaunch *this)
{
  CApplicationPreLaunch *v1; // ecx
  CApplicationPreLaunch *v2; // ecx
  struct CCriticalFailureHandler *v4; // [esp+0h] [ebp-28h]
  unsigned int *v5; // [esp+4h] [ebp-24h]
  unsigned int *StackCookie; // [esp+8h] [ebp-20h] BYREF
  SID StackCookie_4; // [esp+Ch] [ebp-1Ch] BYREF
  int v8; // [esp+18h] [ebp-10h]
  int v9; // [esp+1Ch] [ebp-Ch]
  int v10; // [esp+20h] [ebp-8h]

  StackCookie_4 = SID_ApplicationPreLaunch;
  v8 = *((_DWORD *)&SID_ApplicationPreLaunch + 3);
  v9 = 0;
  v10 = 0;
  StackCookie = (unsigned int *)CImmersiveShellComponent::RegisterServiceInformation(
                                  (CApplicationPreLaunch *)((char *)this + 20),
                                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&StackCookie_4,
                                  1u);
  if ( (int)StackCookie >= 0 && !IsOS(0x1Du) )
  {
    if ( CApplicationPreLaunch::NotifyDefaultAppForProtocol(v1, L"microsoft-edge", 1) < 0 )
      CApplicationPreLaunch::NotifyDefaultWin32ForProtocol(v2, (const unsigned __int16 *)v2, (bool)v2);
    CApplicationPreLaunch::NotifyDefaultAppForProtocol(v2, L"ms-windows-store", 0);
  }
  CRVPrivate::_VerifyCriticalResult(
    L"shell\\twinui\\prelaunch\\lib\\prelaunchimpl.cpp",
    (CCriticalFailureHandler *)&StackCookie,
    (CRVPrivate *)0x44,
    (int *)v1,
    0,
    (unsigned int)v1,
    v4,
    v5,
    StackCookie);
  return StackCookie;
}
