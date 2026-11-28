/*
 * XREFs of ?IViewSettings_IsGroupAscending@@YGHPAUIViewSettings@@@Z @ 0x69A40E75
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B19120 (-GetState@CSortOrderCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IViewSettings_IsGroupAscending(void *this)
{
  int result; // eax
  int v2; // [esp+0h] [ebp-8h] BYREF

  result = 1;
  v2 = 1;
  if ( this )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)this + 12))(
      *(_DWORD *)(*(_DWORD *)this + 12),
      this,
      0,
      &v2);
    return v2;
  }
  return result;
}
