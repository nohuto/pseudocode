/*
 * XREFs of ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699024B2 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOv.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_DCA@@P6GXPAU1@@Z$1?DCA_Destroy@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699018A0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_DCA@@P6GXPAU1@@Z$1-DCA_Destroy@@YGX0@.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QAEHH@Z @ 0x69901B08 (-Create@-$CDSA_Base@UFSIconOverlay@@@@QAEHH@Z.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z @ 0x69902567 (--$IconOverlayHandlers_RegistryQueried@AAH@CloudFilesTelemetry@@SGXAAH@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N3@Z @ 0x6999481E (-GetOverlayIconInformation@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverla.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::details::lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___::_lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___ @ 0x69ADD5BC (wil--details--lambda_call__lambda_5215e223bb18ce90815cc9c23013a391___--_lambda_call__lambda_5215.c)
 */

int __fastcall CFSIconOverlayManager::LoadIconOverlayIdentifiers(int a1, int a2)
{
  unsigned int v3; // [esp+0h] [ebp-58h]
  const char *v4; // [esp+4h] [ebp-54h]
  int v5; // [esp+8h] [ebp-50h]
  int v6; // [esp+18h] [ebp-40h]
  HDSA hdsa; // [esp+44h] [ebp-14h]
  int v8; // [esp+54h] [ebp-4h]

  v6 = a2;
  if ( !g_fLoadExternalOverlays || !g_fOverlaysEnabled )
    return 0;
  hdsa = 0;
  CDSA_Base<FSIconOverlay>::Create(11);
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
    (void *)0x8007000E,
    v3,
    v4,
    v5);
  v8 = -1;
  return -2147024882;
}
