/*
 * XREFs of ?_MapItemToStockIcon@CNetFolderUI@@AAE?AW4SHSTOCKICONID@@PBU_ITEMID_CHILD@@@Z @ 0x69C25331
 * Callers:
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

enum SHSTOCKICONID __thiscall CNetFolderUI::_MapItemToStockIcon(CNetFolderUI *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // ecx
  int v3; // eax
  int v5; // [esp+0h] [ebp-54h]
  _DWORD v6[19]; // [esp+4h] [ebp-50h]

  v5 = 70;
  v6[0] = 14;
  v6[1] = 65;
  v2 = *((_BYTE *)a2 + 2) & 0x7F;
  v6[2] = 18;
  v6[3] = 66;
  v3 = 0;
  v6[4] = 15;
  v6[5] = 67;
  v6[6] = 51;
  v6[7] = 73;
  v6[8] = 3;
  v6[9] = 79;
  v6[10] = 16;
  v6[11] = 71;
  v6[12] = 13;
  v6[13] = 72;
  v6[14] = 8;
  v6[15] = 74;
  v6[16] = 41;
  v6[17] = 75;
  v6[18] = 114;
  while ( v6[2 * v3 - 1] != v2 )
  {
    if ( (unsigned int)++v3 >= 0xA )
      return 0;
  }
  return v6[2 * v3];
}
