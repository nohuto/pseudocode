/*
 * XREFs of _Create_ContextMenuWithoutVerbs@16 @ 0x69CB74CB
 * Callers:
 *     ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1 (-OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8 (-_ShowContextMenu@ConflictItemElement@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuWithoutVerbs@@QAE@PAUIUnknown@@PBG@Z @ 0x69CB5735 (--0CContextMenuWithoutVerbs@@QAE@PAUIUnknown@@PBG@Z.c)
 */

int __thiscall Create_ContextMenuWithoutVerbs(struct IUnknown *this, int a2, _DWORD *a3)
{
  int v3; // ebx
  CContextMenuWithoutVerbs *v4; // edi
  CContextMenuWithoutVerbs *v5; // eax

  v3 = -2147024882;
  v4 = 0;
  *a3 = 0;
  v5 = (CContextMenuWithoutVerbs *)operator new(0x48u);
  if ( v5 )
    v4 = CContextMenuWithoutVerbs::CContextMenuWithoutVerbs(v5, this, std::nothrow);
  if ( v4 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, CContextMenuWithoutVerbs *, GUID *, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           a3);
    (*(void (__thiscall **)(_DWORD, CContextMenuWithoutVerbs *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
