/*
 * XREFs of _Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs@16 @ 0x69CB7337
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z @ 0x69BB3E8F (-ResultsWrapIContextMenus@@YGJPAUIDataObject@@PAUIContextMenu@@1ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ @ 0x69CB5601 (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAE@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAEJQAPAUIContextMenu@@I@Z @ 0x69CB6257 (-Initialize@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IAEJQAPAUIContextMenu@@I@Z.c)
 */

int __thiscall Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(struct IContextMenu **this, int a2, _DWORD *a3)
{
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v4; // edi
  CContextMenuOnContextMenuArrayNoDuplicateVerbs *v5; // eax
  void *v6; // ecx
  int v7; // ebx

  v4 = 0;
  *a3 = 0;
  v5 = (CContextMenuOnContextMenuArrayNoDuplicateVerbs *)operator new(0x8Cu);
  v6 = &std::nothrow;
  if ( v5 )
    v4 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::CContextMenuOnContextMenuArrayNoDuplicateVerbs(v5);
  if ( !v4 )
    return -2147024882;
  v7 = CContextMenuOnContextMenuArrayNoDuplicateVerbs::Initialize(v4, this, (unsigned int)v6);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CContextMenuOnContextMenuArrayNoDuplicateVerbs *, GUID *, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           a3);
  (*(void (__thiscall **)(_DWORD, CContextMenuOnContextMenuArrayNoDuplicateVerbs *))(*(_DWORD *)v4 + 8))(
    *(_DWORD *)(*(_DWORD *)v4 + 8),
    v4);
  return v7;
}
