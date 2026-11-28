/*
 * XREFs of ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AAEXXZ @ 0x10284388
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102843DD (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z.c)
 */

void __thiscall CImmersiveOpenWithUI::ClearRecentlyInstalled(struct AppItemList **this)
{
  unsigned int v2; // esi
  struct AppItemList *v3[5]; // [esp+8h] [ebp-18h]

  v2 = 0;
  v3[0] = this[25];
  v3[1] = this[27];
  v3[2] = this[29];
  v3[3] = this[30];
  v3[4] = this[26];
  do
    CImmersiveOpenWithUI::ClearRecentlyInstalledInList((CImmersiveOpenWithUI *)this, v3[v2++]);
  while ( v2 < 5 );
}
