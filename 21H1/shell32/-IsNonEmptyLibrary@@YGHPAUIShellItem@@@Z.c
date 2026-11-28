/*
 * XREFs of ?IsNonEmptyLibrary@@YGHPAUIShellItem@@@Z @ 0x69A9AAA2
 * Callers:
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z @ 0x69A3E626 (-GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z.c)
 */

BOOL __thiscall IsNonEmptyLibrary(void *this)
{
  BOOL v1; // edi
  void *v3; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3) >= 0 )
  {
    if ( GetAccessibleLibraryLocationCount((int)v3, &v4) >= 0 )
      v1 = v4 != 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
