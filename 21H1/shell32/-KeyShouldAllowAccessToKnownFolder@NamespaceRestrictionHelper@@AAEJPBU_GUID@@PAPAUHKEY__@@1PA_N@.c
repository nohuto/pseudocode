/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB0258
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x69AB0B95 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
 */

void *__thiscall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        struct _GUID *rguid,
        HKEY *a3,
        HKEY *a4,
        bool *a5)
{
  bool v5; // bl
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  bool v12; // [esp+1Ah] [ebp-6h] BYREF
  bool v13; // [esp+1Bh] [ebp-5h] BYREF

  v5 = 0;
  *a5 = 0;
  v13 = 0;
  v12 = 0;
  v6 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, rguid, a3, &v13);
  if ( (int)v6 < 0
    || *a4
    && (v6 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, rguid, a4, &v12), (int)v6 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v6,
      v8,
      v9,
      v10);
    return v6;
  }
  else
  {
    if ( v13 && !v12 )
      v5 = 1;
    *a5 = v5;
    return 0;
  }
}
