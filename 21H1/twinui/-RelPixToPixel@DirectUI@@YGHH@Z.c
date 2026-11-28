/*
 * XREFs of ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9
 * Callers:
 *     ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A (-_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z.c)
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?SetElementIcon@@YGJPAVElement@DirectUI@@G@Z @ 0x1036AD80 (-SetElementIcon@@YGJPAVElement@DirectUI@@G@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     _floor @ 0x10153DB7 (_floor.c)
 */

int __usercall DirectUI::RelPixToPixel@<eax>(int a1@<ecx>, double a2@<st0>)
{
  float v4; // [esp+8h] [ebp-4h]
  float v5; // [esp+8h] [ebp-4h]

  GetScaleFactor();
  v4 = (float)a1;
  v5 = a2 * v4 + 0.5;
  return (int)(float)floor(v5);
}
