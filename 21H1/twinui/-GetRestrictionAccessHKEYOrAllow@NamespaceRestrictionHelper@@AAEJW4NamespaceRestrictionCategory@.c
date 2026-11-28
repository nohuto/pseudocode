/*
 * XREFs of ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@@PA_NPAPAUHKEY__@@2@Z @ 0x10331A4A
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x1033929D (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestriction.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 */

void *__stdcall NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(int a1, _BYTE *a2, _DWORD *a3, _DWORD *a4)
{
  void *RestrictionAccessHKEY; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a3 = 0;
  *a4 = 0;
  *a2 = 0;
  RestrictionAccessHKEY = (void *)TryGetRestrictionAccessHKEY(a3, a4);
  v5 = RestrictionAccessHKEY;
  if ( (int)RestrictionAccessHKEY >= 0 )
  {
    if ( !*a3 )
      *a2 = 1;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      491,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      RestrictionAccessHKEY,
      v7,
      v8,
      v9);
    return v5;
  }
}
