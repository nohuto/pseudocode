/*
 * XREFs of _LibraryEnsureSaveLocation@12 @ 0x69CA5A45
 * Callers:
 *     _CommitLibraryChanges@12 @ 0x69CA4969 (_CommitLibraryChanges@12.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 *     _HasDefaultSaveLocation@8 @ 0x69CA4F81 (_HasDefaultSaveLocation@8.c)
 *     _SetLibraryDefaultSaveLocation@16 @ 0x69CA5BB7 (_SetLibraryDefaultSaveLocation@16.c)
 */

int __thiscall LibraryEnsureSaveLocation(void *this, int a2)
{
  int v3; // edi
  int v4; // eax
  BOOL v5; // ebx
  unsigned int i; // ecx
  int v7; // ecx
  int v9; // [esp+Ch] [ebp-18h]
  unsigned int v10; // [esp+10h] [ebp-14h]
  void *v12; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+1Ch] [ebp-8h] BYREF

  v3 = 0;
  v10 = 0;
  v9 = HasDefaultSaveLocation(this, 2);
  v4 = HasDefaultSaveLocation(this, 3);
  v5 = v4;
  if ( v9 && v4 )
    return v3;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 52))(
         *(_DWORD *)(*(_DWORD *)this + 52),
         this,
         &v13);
  if ( v3 < 0 )
    return v3;
  for ( i = 0; (!v9 || !v5) && i < v13; i = ++v10 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)this + 56))(
           *(_DWORD *)(*(_DWORD *)this + 56),
           this,
           i,
           &v12) < 0 )
      continue;
    if ( !IsLibraryLocationOwnedByAnotherMachine(v12) )
    {
      if ( v9 )
        goto LABEL_13;
      v3 = SetLibraryDefaultSaveLocation(this, v10, v7);
      if ( v3 >= 0 )
      {
        v9 = 1;
LABEL_13:
        if ( v3 >= 0 && !v5 )
        {
          v3 = SetLibraryDefaultSaveLocation(this, v10, v7);
          v5 = v3 >= 0;
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  if ( v3 >= 0 && (!v9 || !v5) )
    return -2147467259;
  return v3;
}
