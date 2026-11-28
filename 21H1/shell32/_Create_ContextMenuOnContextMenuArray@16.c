/*
 * XREFs of _Create_ContextMenuOnContextMenuArray@16 @ 0x69CB72C3
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C068D9 (-_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuOnContextMenuArray@@IAE@XZ @ 0x69CB55AA (--0CContextMenuOnContextMenuArray@@IAE@XZ.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z @ 0x69CB60E0 (-Initialize@CContextMenuOnContextMenuArray@@QAEJQAPAUIContextMenu@@I@Z.c)
 */

int __thiscall Create_ContextMenuOnContextMenuArray(struct IContextMenu **this, unsigned int a2, _DWORD *a3)
{
  CContextMenuOnContextMenuArray *v4; // edi
  CContextMenuOnContextMenuArray *v5; // eax
  void *v6; // ecx
  int v7; // ebx

  v4 = 0;
  *a3 = 0;
  v5 = (CContextMenuOnContextMenuArray *)operator new(0x78u);
  v6 = &std::nothrow;
  if ( v5 )
    v4 = CContextMenuOnContextMenuArray::CContextMenuOnContextMenuArray(v5);
  if ( !v4 )
    return -2147024882;
  v7 = CContextMenuOnContextMenuArray::Initialize(v4, this, (unsigned int)v6);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, CContextMenuOnContextMenuArray *, unsigned int, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           a2,
           a3);
  (*(void (__thiscall **)(_DWORD, CContextMenuOnContextMenuArray *))(*(_DWORD *)v4 + 8))(
    *(_DWORD *)(*(_DWORD *)v4 + 8),
    v4);
  return v7;
}
