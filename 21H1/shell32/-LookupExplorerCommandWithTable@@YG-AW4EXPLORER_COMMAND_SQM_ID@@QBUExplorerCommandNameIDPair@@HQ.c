/*
 * XREFs of ?LookupExplorerCommandWithTable@@YG?AW4EXPLORER_COMMAND_SQM_ID@@QBUExplorerCommandNameIDPair@@HQBGW41@@Z @ 0x69A41C1D
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YG?AW4EXPLORER_COMMAND_SQM_ID@@PAUIShellItem2@@@Z @ 0x69C6C944 (-GetExtensionAndLookupExplorerCommandWithTable@@YG-AW4EXPLORER_COMMAND_SQM_ID@@PAUIShellItem2@@@.c)
 * Callees:
 *     <none>
 */

int __fastcall LookupExplorerCommandWithTable(int a1, int a2, const WCHAR *lpString1, int a4)
{
  int v4; // eax
  int v7; // esi
  int v8; // eax
  bool v9; // zf

  v4 = a2;
  v7 = 0;
  do
  {
    if ( v7 >= v4 )
      break;
    v8 = CompareStringOrdinal(lpString1, -1, *(LPCWCH *)(a1 + 8 * v7), -1, 1);
    if ( v8 == 2 )
      a4 = *(_DWORD *)(a1 + 8 * v7 + 4);
    ++v7;
    v9 = v8 == 3;
    v4 = a2;
  }
  while ( v9 );
  return a4;
}
