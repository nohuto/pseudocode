/*
 * XREFs of ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x10332275
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x10145EA7 (--R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ.c)
 */

char __thiscall IShellItem_IsAdminShare(void *this)
{
  void *v1; // eax
  int *v3; // [esp+0h] [ebp-10h] BYREF
  const char *v4; // [esp+4h] [ebp-Ch]
  int v5; // [esp+8h] [ebp-8h] BYREF
  char v6; // [esp+Fh] [ebp-1h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v5 = (int)this;
  v3 = &v5;
  v6 = 0;
  v4 = &v6;
  v1 = (void *)_lambda_94ce4168ed43c676914dc11071bc851d_::operator()((int)&v3);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      v1,
      (unsigned int)v3,
      v4,
      v5);
  return v6;
}
