/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AAEXXZ @ 0x69BF34BB
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6 (-_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 *     ?_GetSelection@CPreviewBackground@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BF3269 (-_GetSelection@CPreviewBackground@@AAEJPAPAUIShellItemArray@@@Z.c)
 */

void __thiscall CPreviewBackground::_RemoveProperties(CPreviewBackground *this)
{
  int v2; // [esp+4h] [ebp-10h] BYREF
  struct IShellItemArray *v3; // [esp+8h] [ebp-Ch] BYREF
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  if ( DUI_GetElementRootHWND((int)this, &v2) >= 0 && CPreviewBackground::_GetSelection((IUnknown **)this, &v3) >= 0 )
  {
    if ( SHGetContextMenuOfSelection(*((IUnknown **)this + 35), v3, 0, &v4) >= 0 )
    {
      SHInvokeCommandOnContextMenu(v2, *((_DWORD *)this + 35), v4, 0, "removeproperties");
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v3->lpVtbl->Release)(
      v3->lpVtbl->Release,
      v3);
  }
}
