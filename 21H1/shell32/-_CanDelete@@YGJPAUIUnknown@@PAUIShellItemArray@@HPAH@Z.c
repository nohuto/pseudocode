/*
 * XREFs of ?_CanDelete@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z @ 0x69A9C4F9 (-_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z.c)
 */

int __stdcall _CanDelete(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int result; // eax

  result = ((int (__fastcall *)(struct IUnknown *, struct IShellItemArray *))_CheckAttribs)(a1, a2);
  if ( result >= 0 && *a4 == 1 )
    *a4 = 2;
  return result;
}
