/*
 * XREFs of ?_GetSelectedItem@CManageLibraryLocationBase@@IAEJPAHPAPAUIShellItem@@@Z @ 0x69CA0C7D
 * Callers:
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QAEXH@Z @ 0x69C9FAED (-OnMoveUpDown@CManageLibraryLocationBase@@QAEXH@Z.c)
 *     ?OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z @ 0x69C9FDF0 (-OnStateChange@CManageLibraryLocationBase@@UAGJPAUIShellView@@K@Z.c)
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA10E5 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA1207 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9 (-GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PA.c)
 */

int __thiscall CManageLibraryLocationBase::_GetSelectedItem(
        CManageLibraryLocationBase *this,
        int *a2,
        struct IShellItem **a3)
{
  int RealItemFromResFolder; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  void **v7; // [esp+4h] [ebp-10h]
  struct IResultsFolderEx *v8; // [esp+Ch] [ebp-8h] BYREF

  if ( a2 )
    *a2 = -1;
  if ( a3 )
    *a3 = 0;
  RealItemFromResFolder = (*(int (__thiscall **)(_DWORD, _DWORD, int, struct IResultsFolderEx **))(**((_DWORD **)this + 80)
                                                                                                 + 124))(
                            *(_DWORD *)(**((_DWORD **)this + 80) + 124),
                            *((_DWORD *)this + 80),
                            -1,
                            &v8);
  if ( RealItemFromResFolder >= 0 )
  {
    if ( a3 )
      RealItemFromResFolder = GetRealItemFromResFolder(
                                this != 0
                              ? (int (__thiscall ***)(_DWORD, LPVOID, struct CSaveLocationPropertyBag *))this + 3
                              : 0,
                                *((void **)this + 79),
                                v8,
                                0,
                                *((_DWORD *)this + 79),
                                (unsigned int *)a3,
                                v6,
                                v7);
    if ( RealItemFromResFolder >= 0 && a2 )
      *a2 = (int)v8;
  }
  return RealItemFromResFolder;
}
