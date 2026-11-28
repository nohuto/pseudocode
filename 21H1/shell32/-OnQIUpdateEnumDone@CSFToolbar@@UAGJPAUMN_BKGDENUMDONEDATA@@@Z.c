/*
 * XREFs of ?OnQIUpdateEnumDone@CSFToolbar@@UAGJPAUMN_BKGDENUMDONEDATA@@@Z @ 0x69CD7BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 */

int __stdcall CSFToolbar::OnQIUpdateEnumDone(struct _DPA **this, struct _DPA ***a2)
{
  if ( a2[1] == (struct _DPA **)this[31] )
  {
    CSFToolbar::_FilterAndMergeDPA((CSFToolbar *)(this - 32), **a2, this[17]);
    (*((void (__thiscall **)(char *, struct _DPA *, struct _DPA *))*(this - 32) + 13))(
      (char *)this - 128,
      **a2,
      this[17]);
  }
  return 0;
}
