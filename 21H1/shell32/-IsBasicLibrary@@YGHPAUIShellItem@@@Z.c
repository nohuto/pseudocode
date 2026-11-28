/*
 * XREFs of ?IsBasicLibrary@@YGHPAUIShellItem@@@Z @ 0x69AAFED8
 * Callers:
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUnsupportedPropFromLibrary@@YG?AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z @ 0x69AAFC77 (-GetUnsupportedPropFromLibrary@@YG-AW4NONINDEXEDPROP@@PAUILibraryDescription@@@Z.c)
 */

int __thiscall IsBasicLibrary(void *this)
{
  int v1; // edi
  int UnsupportedPropFromLibrary; // eax
  void *v4; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v4) >= 0 )
  {
    UnsupportedPropFromLibrary = GetUnsupportedPropFromLibrary(v4);
    if ( UnsupportedPropFromLibrary == 2 || UnsupportedPropFromLibrary == 3 )
      v1 = 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
