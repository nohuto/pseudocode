/*
 * XREFs of ?GetAttributesOf@CLayoutFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B13AD0
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 * Callees:
 *     <none>
 */

int __stdcall CLayoutFolder::GetAttributesOf(
        CLayoutFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx
  unsigned int v5; // edx

  v4 = a2;
  v5 = *a4;
  if ( !a2 || !a3 )
    return -2147024809;
  do
  {
    v5 &= *a4 & 0x20000000;
    --v4;
  }
  while ( v4 );
  *a4 = v5;
  return 0;
}
