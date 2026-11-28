/*
 * XREFs of ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x69AAFE15
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x69A0F57B (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x6999045D (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

char __thiscall IShellItem_IsAdminShare(void *this)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-18h]
  const char *v4; // [esp+4h] [ebp-14h] BYREF
  char *v5; // [esp+8h] [ebp-10h]
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  char v7; // [esp+13h] [ebp-5h] BYREF

  v6 = this;
  v4 = (const char *)&v6;
  v7 = 0;
  v5 = &v7;
  v1 = (void *)_lambda_94ce4168ed43c676914dc11071bc851d_::operator()((int)&v4);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      v1,
      v3,
      v4,
      (int)v5);
  return v7;
}
