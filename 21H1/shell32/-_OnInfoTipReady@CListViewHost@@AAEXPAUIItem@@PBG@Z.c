/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AAEXPAUIItem@@PBG@Z @ 0x69C05B6E
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z @ 0x69C04DBA (-_GetInfoTipText@CListViewHost@@AAEJPAUIItem@@PBGPAPAG@Z.c)
 */

void __thiscall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, unsigned __int16 *a3)
{
  HRESULT InfoTipText; // eax
  void *v5; // esi
  HWND v6; // [esp-10h] [ebp-48h]
  WPARAM v7; // [esp-8h] [ebp-40h]
  LPARAM v8; // [esp+0h] [ebp-38h]
  _DWORD v9[5]; // [esp+10h] [ebp-28h] BYREF
  LPVOID pv[4]; // [esp+24h] [ebp-14h] BYREF
  int v11; // [esp+34h] [ebp-4h]

  pv[0] = 0;
  v11 = 0;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)pv, a2, a3, (unsigned __int16 **)pv);
  v5 = pv[0];
  if ( InfoTipText >= 0 )
  {
    v9[1] = 0;
    v9[4] = 0;
    v9[0] = 20;
    v9[3] = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
    HIDWORD(v7) = v9;
    LODWORD(v7) = 0;
    v6 = this[121];
    v9[2] = v5;
    SendMessageW(v6, 0x10ADu, v7, v8);
  }
  v11 = 1;
  CoTaskMemFree(v5);
}
