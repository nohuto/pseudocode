/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69B2FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CEnumExplorerCommandOverIContextMenu@@QAE@XZ @ 0x69B2F94E (--0CEnumExplorerCommandOverIContextMenu@@QAE@XZ.c)
 *     ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QAEJU_GUID@@@Z @ 0x69B304EC (-SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QAEJU_GUID@@@Z.c)
 */

int __stdcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  CEnumExplorerCommandOverIContextMenu *v2; // eax
  CEnumExplorerCommandOverIContextMenu *v3; // edi
  struct IDataObject *v5; // [esp+0h] [ebp-28h]
  HKEY v6; // [esp+4h] [ebp-24h]
  int inited; // [esp+14h] [ebp-14h]
  CEnumExplorerCommandOverIContextMenu *v8; // [esp+18h] [ebp-10h]

  *a2 = 0;
  v2 = (CEnumExplorerCommandOverIContextMenu *)operator new(0x20u);
  if ( v2 )
  {
    v3 = CEnumExplorerCommandOverIContextMenu::CEnumExplorerCommandOverIContextMenu(v2);
    v8 = v3;
  }
  else
  {
    v3 = 0;
    v8 = 0;
  }
  if ( v3 )
  {
    v3 = v8;
    inited = CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID(v8, *(struct _GUID *)((char *)this + 56));
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(
                 0,
                 (CEnumExplorerCommandOverIContextMenu *)((char *)v8 + 8),
                 *((struct IDataObject **)this + 18),
                 0,
                 v5,
                 v6);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((_DWORD *)this + 19, 0);
        v3 = v8;
        inited = (**(int (__thiscall ***)(_DWORD, CEnumExplorerCommandOverIContextMenu *, GUID *, char *))v8)(
                   **(_DWORD **)v8,
                   v8,
                   &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                   (char *)this + 76);
        if ( inited >= 0 )
          inited = (**(int (__thiscall ***)(_DWORD, CEnumExplorerCommandOverIContextMenu *, GUID *, struct IEnumExplorerCommand **))v8)(
                     **(_DWORD **)v8,
                     v8,
                     &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     a2);
      }
    }
  }
  else
  {
    inited = -2147024882;
  }
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, CEnumExplorerCommandOverIContextMenu *))(*(_DWORD *)v3 + 8))(
      *(_DWORD *)(*(_DWORD *)v3 + 8),
      v3);
  return inited;
}
