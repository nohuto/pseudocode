/*
 * XREFs of ?GetAttributesOf@CHomeGroupUserFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C62210
 * Callers:
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69C63674 (-_GetAttributes@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 */

int __stdcall CHomeGroupUserFolder::GetAttributesOf(
        CHomeGroupUserFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int result; // eax
  int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // [esp+Ch] [ebp-4h] BYREF

  result = 0;
  v5 = 0;
  v6 = *a4;
  if ( a2 )
  {
    while ( result >= 0 )
    {
      result = CHomeGroupUserFolder::_GetAttributes((CHomeGroupUserFolder *)((char *)this - 12), a3[v5], *a4, &v7);
      if ( result >= 0 )
        v6 &= v7;
      if ( ++v5 >= a2 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v6;
  }
  return result;
}
