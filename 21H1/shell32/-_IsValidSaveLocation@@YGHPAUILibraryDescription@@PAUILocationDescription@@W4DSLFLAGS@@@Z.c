/*
 * XREFs of ?_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x69CA475C
 * Callers:
 *     _SetLibraryDefaultSaveLocation@16 @ 0x69CA5BB7 (_SetLibraryDefaultSaveLocation@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z @ 0x69C139BA (-DoesCurrentUserOwnLibrary@@YGHPAUILibraryDescription@@@Z.c)
 *     _IsValidSaveLocationUsingFlags@8 @ 0x69CA5330 (_IsValidSaveLocationUsingFlags@8.c)
 */

BOOL __fastcall _IsValidSaveLocation(void *a1, int a2, int a3)
{
  BOOL v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 56))(
         *(_DWORD *)(*(_DWORD *)a2 + 56),
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v6) >= 0 )
  {
    if ( a3 == 1 )
      DoesCurrentUserOwnLibrary(a1);
    v4 = IsValidSaveLocationUsingFlags(v6) == 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
