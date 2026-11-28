/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x69965A22
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x699659C0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z.c)
 *     ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x69C23096 (-ShouldEnumerateFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@@PA_NPAPAUHKEY__@@2@Z @ 0x69965AF1 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 */

void *__thiscall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        int a3,
        bool *a4)
{
  int v5; // esi
  int v6; // eax
  void *RestrictionAccessHKEYOrAllow; // esi
  unsigned int v9; // [esp+0h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  LSTATUS (__stdcall *v12)(HKEY); // [esp+10h] [ebp-28h] BYREF
  LSTATUS (__stdcall *v13)(HKEY); // [esp+14h] [ebp-24h] BYREF
  HKEY v14; // [esp+18h] [ebp-20h] BYREF
  struct IShellItem *v15; // [esp+1Ch] [ebp-1Ch] BYREF
  HKEY v16; // [esp+20h] [ebp-18h] BYREF
  HKEY v17[4]; // [esp+24h] [ebp-14h] BYREF
  int v18; // [esp+34h] [ebp-4h]

  v15 = a2;
  v16 = 0;
  *a4 = 0;
  v18 = 1;
  v17[0] = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v17);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v16);
  RestrictionAccessHKEYOrAllow = (void *)NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(a3, a4, v6, v5);
  if ( (int)RestrictionAccessHKEYOrAllow >= 0
    && (*a4
     || (RestrictionAccessHKEYOrAllow = (void *)NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
                                                  this,
                                                  v15,
                                                  &v16,
                                                  v17,
                                                  a4),
         (int)RestrictionAccessHKEYOrAllow >= 0)) )
  {
    RestrictionAccessHKEYOrAllow = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      RestrictionAccessHKEYOrAllow,
      v9,
      v10,
      v11);
  }
  LOBYTE(v18) = 0;
  if ( v17[0] )
  {
    v15 = (struct IShellItem *)v17[0];
    v13 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v15);
  }
  v18 = -1;
  if ( v16 )
  {
    v14 = v16;
    v12 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v14);
  }
  return RestrictionAccessHKEYOrAllow;
}
