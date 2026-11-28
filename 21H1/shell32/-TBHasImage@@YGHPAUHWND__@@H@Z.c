/*
 * XREFs of ?TBHasImage@@YGHPAUHWND__@@H@Z @ 0x69CD8487
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CE7610 (-_OnChange@CMenuStaticToolbar@@MAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall TBHasImage(HWND a1, int a2)
{
  int v2; // edi
  unsigned int v4; // esi
  LPARAM v6; // [esp+0h] [ebp-28h]
  LPARAM v7; // [esp+0h] [ebp-28h]
  _DWORD v9[5]; // [esp+10h] [ebp-18h] BYREF

  v2 = 0;
  v4 = SendMessageW(a1, 0x418u, 0LL, v6);
  while ( (--v4 & 0x80000000) == 0 )
  {
    if ( (unsigned int)SendMessageW(a1, 0x417u, __PAIR64__(v9, v4), v7) && v9[0] == a2 )
      return 1;
  }
  return v2;
}
