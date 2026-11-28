/*
 * XREFs of ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QAEJU_GUID@@@Z @ 0x69B304EC
 * Callers:
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B2FDA0 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID(LPVOID *this, struct _GUID a2)
{
  IID rclsid; // [esp+8h] [ebp-14h] BYREF

  rclsid = a2;
  return CoCreateInstance(&rclsid, 0, 3u, &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, this + 6);
}
