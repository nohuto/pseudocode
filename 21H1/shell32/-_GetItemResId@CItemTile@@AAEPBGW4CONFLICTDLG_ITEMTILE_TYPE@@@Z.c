/*
 * XREFs of ?_GetItemResId@CItemTile@@AAEPBGW4CONFLICTDLG_ITEMTILE_TYPE@@@Z @ 0x69BF91A5
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     <none>
 */

wchar_t *__stdcall CItemTile::_GetItemResId(int a1)
{
  int v1; // ecx
  int v2; // eax
  int v3; // edx

  v1 = 0;
  v2 = 0;
  v3 = 1;
  while ( v3 != a1 )
  {
    v3 = dword_69829DD8[2 * v2++];
    if ( !v3 )
      return (wchar_t *)v1;
  }
  return (&off_69829DD4)[2 * v2];
}
