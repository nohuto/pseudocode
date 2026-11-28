/*
 * XREFs of ?QueryContextMenu@CContextMenuExtensionImpl@@UAGJPAUHMENU__@@IIII@Z @ 0x69A76B80
 * Callers:
 *     ?QueryContextMenu@CEncryptionContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B47A40 (-QueryContextMenu@CEncryptionContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CContextMenuExtensionImpl::QueryContextMenu(
        CContextMenuExtensionImpl *this,
        HMENU a2,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  __int16 v6; // di
  unsigned __int16 v7; // ax
  HMENU v8; // eax
  HMENU hmSrc; // [esp+Ch] [ebp-14h]
  int v11; // [esp+18h] [ebp-8h] BYREF

  v6 = uIDAdjust;
  v7 = (*(int (__thiscall **)(CContextMenuExtensionImpl *))(*(_DWORD *)this + 40))(this);
  v8 = SHLoadPopupMenu(g_hinst, v7);
  hmSrc = v8;
  if ( v8 )
  {
    (*(void (__thiscall **)(CContextMenuExtensionImpl *, HMENU, unsigned int))(*(_DWORD *)this + 32))(this, v8, a6);
    v6 = Shell_MergeMenus(a2, hmSrc, uInsert, uIDAdjust, uIDAdjustMax, 6u);
    DestroyMenu(hmSrc);
    if ( (*(int (__thiscall **)(CContextMenuExtensionImpl *, int *))(*(_DWORD *)this + 44))(this, &v11) )
      SetMenuDefaultItem(a2, uIDAdjust + v11, 0);
  }
  return (unsigned __int16)(v6 - uIDAdjust);
}
