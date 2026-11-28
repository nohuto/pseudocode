/*
 * XREFs of ?IsIthItemInView@CManageLibraryLocationBase@@QAEHW4ITHITEM@@PAUIShellItem@@@Z @ 0x69C9F93E
 * Callers:
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA2310 (-_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MAEJPAUHMENU__@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9 (-GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PA.c)
 */

int __thiscall CManageLibraryLocationBase::IsIthItemInView(int this, int a2, void *a3)
{
  int v4; // ebx
  struct IResultsFolderEx *v5; // eax
  int v7; // [esp-8h] [ebp-24h]
  const struct _GUID *v8; // [esp+0h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-18h]
  void *v10; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v11; // [esp+10h] [ebp-Ch] BYREF
  void *v12; // [esp+14h] [ebp-8h] BYREF

  v12 = a3;
  v4 = 0;
  v7 = *(_DWORD *)(this + 316);
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v7 + 60))(
         *(_DWORD *)(*(_DWORD *)v7 + 60),
         v7,
         &v11) >= 0
    && v11 )
  {
    v5 = a2 ? (struct IResultsFolderEx *)(v11 - 1) : 0;
    if ( GetRealItemFromResFolder(
           this != 0 ? (int (__thiscall ***)(_DWORD, LPVOID, struct CSaveLocationPropertyBag *))(this + 12) : 0,
           *(void **)(this + 316),
           v5,
           0,
           *(_DWORD *)(this + 316),
           (unsigned int *)&v10,
           v8,
           v9) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, void **))(*(_DWORD *)v12 + 28))(
             *(_DWORD *)(*(_DWORD *)v12 + 28),
             v12,
             v10,
             805306368,
             &v12) >= 0
        && !v12 )
      {
        v4 = 1;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  return v4;
}
