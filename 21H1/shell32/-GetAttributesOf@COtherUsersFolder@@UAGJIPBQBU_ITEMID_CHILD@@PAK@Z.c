/*
 * XREFs of ?GetAttributesOf@COtherUsersFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69960E80
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0 (-ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69B6ABF9 (-_ValidateItem@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall COtherUsersFolder::GetAttributesOf(
        COtherUsersFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v4; // esi
  const struct _ITEMID_CHILD *const *v5; // edx
  COtherUsersFolder *v6; // ecx
  unsigned int *v7; // ebx
  int v8; // edi
  int v10; // ebx
  unsigned int v11; // eax
  unsigned int v12; // [esp+0h] [ebp-10h]
  const struct _ITEMID_CHILD *const *v13; // [esp+4h] [ebp-Ch]
  unsigned int v14; // [esp+Ch] [ebp-4h]

  v4 = 0;
  v7 = a4;
  if ( IsSelf(v12, v13) )
  {
    v8 = 0;
    if ( (*a4 & 0x100000) != 0 && !(unsigned __int8)IsHomeGroupAvailable() )
      v8 = 0x100000;
    goto LABEL_5;
  }
  v8 = *a4;
  v10 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        return v4;
      v11 = *a4;
      v14 = *a4;
      if ( (*a4 & 0x1000000) == 0 )
        break;
      v4 = COtherUsersFolder::_ValidateItem(v6, v5[v10]);
      if ( v4 >= 0 )
      {
        v11 = v14;
        goto LABEL_13;
      }
LABEL_14:
      v5 = a3;
      if ( ++v10 >= a2 )
      {
        if ( v4 < 0 )
          return v4;
        goto LABEL_16;
      }
    }
    v4 = 0;
LABEL_13:
    v8 &= v11 & 0xB0040000;
    goto LABEL_14;
  }
LABEL_16:
  v7 = a4;
LABEL_5:
  *v7 = v8;
  return v4;
}
