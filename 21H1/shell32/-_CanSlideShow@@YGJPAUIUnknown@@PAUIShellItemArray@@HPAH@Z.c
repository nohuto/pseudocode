/*
 * XREFs of ?_CanSlideShow@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C450
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 */

int __thiscall _CanSlideShow(void *this, struct IUnknown *a2, struct IShellItemArray *a3, int a4, int *a5)
{
  return _CanPlay(a2, a3, (int)this, a5, 13);
}
