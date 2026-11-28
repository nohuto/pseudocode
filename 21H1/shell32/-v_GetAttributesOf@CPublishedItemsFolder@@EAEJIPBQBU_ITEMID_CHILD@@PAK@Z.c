/*
 * XREFs of ?v_GetAttributesOf@CPublishedItemsFolder@@EAEJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B4CBB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69B4B4E6 (-_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z.c)
 */

int __thiscall CPublishedItemsFolder::v_GetAttributesOf(
        CPublishedItemsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD *const *v4; // edx
  int result; // eax
  unsigned int v6; // esi
  unsigned int v7; // edi
  CPublishedItemsFolder *v8; // [esp+10h] [ebp-Ch]
  unsigned int v9; // [esp+14h] [ebp-8h] BYREF

  v4 = a3;
  result = 0;
  v6 = 0;
  v8 = this;
  v7 = *a4;
  if ( a2 )
  {
    while ( result >= 0 )
    {
      result = CPublishedItemsFolder::_GetAttributes((struct _GUID *)((char *)this - 24), v4[v6], *a4, &v9);
      if ( result >= 0 )
        v7 &= v9;
      this = v8;
      ++v6;
      v4 = a3;
      if ( v6 >= a2 )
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
    *a4 = v7;
  }
  return result;
}
