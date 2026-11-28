/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@W4NamespaceRestrictionCategory@@PA_N@Z @ 0x1033929D
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x10339372 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@@PA_NPAPAUHKEY__@@2@Z @ 0x10331A4A (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AAEJW4NamespaceRestrictionCategory@.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 */

void *__thiscall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IUnknown *a2,
        int a3,
        bool *a4)
{
  _DWORD *v5; // esi
  _DWORD *v6; // eax
  int v7; // ecx
  void *RestrictionAccessHKEYOrAllow; // esi
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+8h] [ebp-2Ch]
  LSTATUS (__stdcall *v14)(HKEY); // [esp+10h] [ebp-24h] BYREF
  HKEY v15; // [esp+14h] [ebp-20h] BYREF
  LSTATUS (__stdcall *v16)(HKEY); // [esp+18h] [ebp-1Ch] BYREF
  HKEY v17; // [esp+1Ch] [ebp-18h] BYREF
  HKEY v18; // [esp+20h] [ebp-14h] BYREF
  HKEY v19[3]; // [esp+24h] [ebp-10h] BYREF
  int v20; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  *a4 = 0;
  v18 = 0;
  v20 = 3;
  v19[0] = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v19);
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
  RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(v7, a4, v6, v5);
  if ( (int)RestrictionAccessHKEYOrAllow < 0 )
  {
    v9 = 420;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      RestrictionAccessHKEYOrAllow,
      v11,
      v12,
      v13);
    goto LABEL_8;
  }
  if ( !*a4 )
  {
    RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(this, a2, &v18, v19, a4);
    if ( (int)RestrictionAccessHKEYOrAllow < 0 )
    {
      v9 = 425;
      goto LABEL_6;
    }
  }
  RestrictionAccessHKEYOrAllow = 0;
LABEL_8:
  LOBYTE(v20) = 4;
  if ( v19[0] )
  {
    v17 = v19[0];
    v16 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  v20 = 5;
  if ( v18 )
  {
    v15 = v18;
    v14 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return RestrictionAccessHKEYOrAllow;
}
