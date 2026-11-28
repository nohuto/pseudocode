/*
 * XREFs of SHFind_InitMenuPopup @ 0x1802CF7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802CECDC @ 0x1802CECDC (sub_1802CECDC.c)
 *     sub_1802CEED0 @ 0x1802CEED0 (sub_1802CEED0.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  IContextMenu *v8; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  v8 = (IContextMenu *)sub_1800B8AC0(0x28uLL);
  if ( v8 )
  {
    LODWORD(v8[1].lpVtbl) = 1;
    v8->lpVtbl = (struct IContextMenuVtbl *)&off_1805DB2C0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 && !sub_1802CECDC((__int64)v8, hmenu, idCmdFirst, idCmdLast) )
  {
    sub_1802CEED0(v8);
    return 0LL;
  }
  return v8;
}
