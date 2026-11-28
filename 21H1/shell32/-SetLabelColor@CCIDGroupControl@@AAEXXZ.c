/*
 * XREFs of ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9
 * Callers:
 *     ?SetLabelText@CCIDGroupControl@@UAGJPBG@Z @ 0x698E5660 (-SetLabelText@CCIDGroupControl@@UAGJPBG@Z.c)
 *     ?OnEvent@CCIDGroupControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF17C0 (-OnEvent@CCIDGroupControl@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1FeatureFunctorHost@details@wil@@QAE@XZ @ 0x69967D55 (--1FeatureFunctorHost@details@wil@@QAE@XZ.c)
 *     ?RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z @ 0x69967D63 (-RunFunctor@details@wil@@YGJAAUIFunctor@12@AAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1 (--0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCIDGroupControl::SetLabelColor(CCIDGroupControl *this)
{
  int v1; // [esp+0h] [ebp-58h]
  wil::details *v2; // [esp+4h] [ebp-54h]
  struct wil::details::IFunctor *v3; // [esp+8h] [ebp-50h]
  struct wil::details::IFunctorHost *v4; // [esp+Ch] [ebp-4Ch]
  DiagnosticsInfo v5; // [esp+14h] [ebp-44h] BYREF
  const char *v6; // [esp+1Ch] [ebp-3Ch]
  __int16 v7; // [esp+20h] [ebp-38h]
  CCIDGroupControl *v8; // [esp+24h] [ebp-34h] BYREF
  _BYTE v9[24]; // [esp+28h] [ebp-30h] BYREF
  int (**v10)(); // [esp+40h] [ebp-18h]
  CCIDGroupControl **v11; // [esp+44h] [ebp-14h]
  int v12; // [esp+54h] [ebp-4h]
  int retaddr; // [esp+5Ch] [ebp+4h]

  v5.cost = retaddr;
  v8 = this;
  v5.flags = (ULONG)"shell\\shell32\\appcontrolhost.cpp";
  v6 = "SetCFDLabelColor";
  v7 = 352;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 120, v1);
  v10 = &off_698234DC;
  v11 = &v8;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 0x9EA665u, &v5);
  v12 = 0;
  wil::details::RunFunctor(v2, v3, v4);
  wil::details::FeatureFunctorHost::~FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9);
}
