/*
 * XREFs of ?GetAttributesOf@CCommandFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BBDBE0
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69BBE3B0 (-ParseDisplayName@CCommandFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3.c)
 * Callees:
 *     ?_GetAttributes@CCommandFolder@@AAEKPBU_ITEMID_CHILD@@K@Z @ 0x69BBEC2C (-_GetAttributes@CCommandFolder@@AAEKPBU_ITEMID_CHILD@@K@Z.c)
 */

int __stdcall CCommandFolder::GetAttributesOf(
        CCommandFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  const struct _ITEMID_CHILD *const *v5; // ecx
  unsigned int v6; // eax
  unsigned int Attributes; // eax
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v4 = *a4;
  if ( !a2 )
    return -2147024809;
  v5 = a3;
  if ( !a3 )
    return -2147024809;
  v6 = 0;
  v9 = 0;
  do
  {
    Attributes = CCommandFolder::_GetAttributes(this, v5[v6], *a4);
    v5 = a3;
    v4 &= Attributes;
    v6 = v9 + 1;
    v9 = v6;
  }
  while ( v6 < a2 );
  *a4 = v4;
  return 0;
}
