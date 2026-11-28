/*
 * XREFs of ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AAE_NXZ @ 0x69968C53
 * Callers:
 *     ??R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ @ 0x69997CCB (--R_lambda_294b5aeb31fc523e65977dbe09bca355_@@QBEJXZ.c)
 * Callees:
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z @ 0x69968C95 (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJPAPAUHSTRING__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CDefaultAssociationsProfileHandler::IsMDMPolicySet(CDefaultAssociationsProfileHandler *this)
{
  bool v1; // bl
  CDefaultAssociationsProfileHandler *v2; // ecx
  HSTRING string[5]; // [esp+10h] [ebp-14h] BYREF

  v1 = 0;
  string[4] = 0;
  WindowsDeleteString(0);
  string[0] = 0;
  if ( CDefaultAssociationsProfileHandler::GetMDMPolicy(v2, string) >= 0 )
    v1 = string[0] != 0;
  WindowsDeleteString(string[0]);
  return v1;
}
