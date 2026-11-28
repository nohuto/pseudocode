/*
 * XREFs of ?GetState@CPlayAll@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99000
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 */

int __thiscall CPlayAll::GetState(void *ecx0, CPlayAll *this, struct IShellItemArray *a3, int a4, unsigned int *a5)
{
  return _CanPlay(*((_DWORD *)this - 1), a3, ecx0, a5, 14);
}
