/*
 * XREFs of wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___ @ 0x100A54DC
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 * Callees:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QAEX$$QAUShellExperienceListener@@@Z @ 0x100A80C9 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 */

int __thiscall wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___(_DWORD *this)
{
  int v2; // ecx
  _DWORD *v3; // edx

  std::vector<ShellExperienceListener>::push_back(this[1]);
  v2 = *this;
  v3 = *(_DWORD **)this[2];
  *v3 = *(_DWORD *)(*this + 152);
  v3[1] = *(_DWORD *)(v2 + 156);
  return 0;
}
