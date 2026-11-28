/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA08A2
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69C9FB97 (-OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PAPAX@Z @ 0x69C9F6B9 (-GetRealItemFromResFolder@@YGJPAUIResultsFolderEx@@PAVCSaveLocationPropertyBag@@HPAKABU_GUID@@PA.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

int __thiscall CManageLibraryLocationBase::_EnsureSaveLocation(int this, void *a2)
{
  struct IResultsFolderEx *v3; // edi
  int result; // eax
  int v5; // ecx
  int v6; // [esp-8h] [ebp-28h]
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  void **v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+Ch] [ebp-14h]
  BOOL v10; // [esp+10h] [ebp-10h]
  void *v11; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v12; // [esp+18h] [ebp-8h] BYREF

  v10 = 0;
  v3 = 0;
  v6 = *(_DWORD *)(this + 316);
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 60))(
             *(_DWORD *)(*(_DWORD *)v6 + 60),
             v6,
             &v12);
  while ( result >= 0 && !v10 && (unsigned int)v3 < v12 )
  {
    result = GetRealItemFromResFolder(
               this != 0 ? (int (__thiscall ***)(_DWORD, LPVOID, struct CSaveLocationPropertyBag *))(this + 12) : 0,
               *(void **)(this + 316),
               v3,
               0,
               v5,
               (unsigned int *)&v11,
               v7,
               v8);
    v9 = result;
    if ( result >= 0 )
    {
      v10 = CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)this, (int)v11, a2, 0) >= 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      result = v9;
    }
    v3 = (struct IResultsFolderEx *)((char *)v3 + 1);
  }
  return result;
}
