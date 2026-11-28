/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@1PA_N@Z @ 0x1033769B
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z @ 0x103389A0 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AAEJPBU_GUID@@PAPAUHKEY__@@PA_N@Z.c)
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
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  bool v13; // [esp+16h] [ebp-2h] BYREF
  bool v14; // [esp+17h] [ebp-1h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v5 = 0;
  *a5 = 0;
  v14 = 0;
  v13 = 0;
  v6 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, rguid, a3, &v14);
  if ( (int)v6 < 0 )
  {
    v7 = 659;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v6,
      v9,
      v10,
      v11);
    return v6;
  }
  if ( *a4 )
  {
    v6 = (void *)NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, rguid, a4, &v13);
    if ( (int)v6 < 0 )
    {
      v7 = 662;
      goto LABEL_3;
    }
  }
  if ( v14 && !v13 )
    v5 = 1;
  *a5 = v5;
  return 0;
}
