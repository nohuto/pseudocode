/*
 * XREFs of ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18029BC40
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18029BAF0 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18029C770 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        HKEY *a4,
        bool *a5)
{
  bool v5; // bl
  int v9; // edi
  __int64 v10; // rdx
  bool v12[8]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  v12[0] = 0;
  v12[1] = 0;
  *a5 = 0;
  v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a3, v12);
  if ( v9 < 0 )
  {
    v10 = 659LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( *a4 )
  {
    v9 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, a2, a4, &v12[1]);
    if ( v9 < 0 )
    {
      v10 = 662LL;
      goto LABEL_3;
    }
  }
  if ( v12[0] && !v12[1] )
    v5 = 1;
  *a5 = v5;
  return 0LL;
}
