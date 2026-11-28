/*
 * XREFs of _SetLibraryDefaultSaveLocation@16 @ 0x69CA5BB7
 * Callers:
 *     _LibraryEnsureSaveLocation@12 @ 0x69CA5A45 (_LibraryEnsureSaveLocation@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x69CA475C (-_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     _SetLocationDefaultSaveProperty@16 @ 0x69CA5CDD (_SetLocationDefaultSaveProperty@16.c)
 */

int __fastcall SetLibraryDefaultSaveLocation(void *a1, int a2, unsigned int a3, int a4)
{
  int v5; // edi
  int v6; // ecx
  void *v9; // [esp+10h] [ebp-8h] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)a1 + 56))(
         *(_DWORD *)(*(_DWORD *)a1 + 56),
         a1,
         a3,
         &v9);
  if ( v5 >= 0 )
  {
    if ( _IsValidSaveLocation(a1, (int)v9, a2) )
      v5 = SetLocationDefaultSaveProperty(v9, v6);
    else
      v5 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v5;
}
