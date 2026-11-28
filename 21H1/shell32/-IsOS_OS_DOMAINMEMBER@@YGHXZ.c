/*
 * XREFs of ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6
 * Callers:
 *     ?TaskCondEval_IsMachineOnDomain@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8890 (-TaskCondEval_IsMachineOnDomain@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD (-_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z.c)
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD070 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?_CanSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C60AA0 (-_CanSearchActiveDirectory@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z @ 0x69CC9FD0 (-GetSystemInformation@CShellDispatch@@UAGJPAGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall IsOS_OS_DOMAINMEMBER()
{
  int v0; // ecx
  _NETSETUP_JOIN_STATUS v1; // esi
  LPWSTR NameBuffer; // [esp+0h] [ebp-Ch] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [esp+4h] [ebp-8h] BYREF

  v0 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    v1 = NetSetupUnknownStatus;
    if ( !NetGetJoinInformation(0, &NameBuffer, &BufferType) )
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v1 = BufferType;
    }
    v0 = (v1 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v0;
  }
  return v0 == 1;
}
