/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryDesktop@@IBE_NPAUIShellItem@@@Z @ 0x6992E743
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x6990B459 (-GetParsingName@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

bool __thiscall FileExplorerTelemetryDesktop::IsItemInSearch(FileExplorerTelemetryDesktop *this, struct IShellItem *a2)
{
  bool result; // al
  size_t v3; // [esp-4h] [ebp-20h]
  size_t v4; // [esp-4h] [ebp-20h]
  size_t v5; // [esp-4h] [ebp-20h]
  struct IShellItem *v6; // [esp+0h] [ebp-1Ch]
  _BYTE Buf1[4]; // [esp+4h] [ebp-18h] BYREF
  int v8; // [esp+8h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-10h]
  int v10; // [esp+10h] [ebp-Ch]

  v8 = 0;
  v9 = 0;
  v10 = 0;
  result = 0;
  if ( GetItemNamespaceCLSID(v6, 0) >= 0 )
  {
    LODWORD(v3) = 16;
    if ( !memcmp(Buf1, &CLSID_DBFolder, v3) )
      return 1;
    LODWORD(v4) = 16;
    if ( !memcmp(Buf1, &CLSID_DBFolderBoth, v4) )
      return 1;
    LODWORD(v5) = 16;
    if ( !memcmp(Buf1, &CLSID_SearchFolder, v5) )
      return 1;
  }
  return result;
}
