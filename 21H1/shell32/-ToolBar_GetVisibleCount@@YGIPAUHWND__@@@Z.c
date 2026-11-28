/*
 * XREFs of ?ToolBar_GetVisibleCount@@YGIPAUHWND__@@@Z @ 0x69CE3B1F
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ToolBar_GetVisibleCount(HWND this)
{
  int v1; // esi
  unsigned int v3; // edi
  LPARAM v5; // [esp+0h] [ebp-30h]
  LPARAM v6; // [esp+0h] [ebp-30h]
  _DWORD v7[4]; // [esp+Ch] [ebp-24h] BYREF
  char v8; // [esp+1Ch] [ebp-14h]

  v1 = 0;
  v3 = SendMessageW(this, 0x418u, 0LL, v5);
  while ( (--v3 & 0x80000000) == 0 )
  {
    v7[0] = 32;
    v7[1] = -2147483644;
    if ( (unsigned int)SendMessageW(this, 0x43Fu, __PAIR64__(v7, v3), v6) && (v8 & 8) == 0 )
      ++v1;
  }
  return v1;
}
