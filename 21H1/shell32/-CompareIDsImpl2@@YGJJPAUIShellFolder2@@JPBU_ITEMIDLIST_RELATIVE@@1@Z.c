/*
 * XREFs of ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B686F0 (-CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69C61CF0 (-CompareIDs@CHomeGroupUserFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 * Callees:
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     _ILCompareRelIDs@16 @ 0x69CB31FB (_ILCompareRelIDs@16.c)
 */

int __userpurge CompareIDsImpl2@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        int a3,
        struct IShellFolder2 *a4,
        unsigned __int16 *a5,
        const struct _ITEMIDLIST_RELATIVE *a6,
        const struct _ITEMIDLIST_RELATIVE *a7)
{
  int v8; // esi
  int v9; // eax
  unsigned __int16 *v10; // ecx
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+0h] [ebp-Ch]
  const struct _ITEMIDLIST_RELATIVE *v14; // [esp+4h] [ebp-8h]

  v8 = a2;
  if ( (a3 & 0x10000000) != 0 )
  {
    if ( !a2 )
    {
      v9 = ILIsChild((unsigned __int16 *)a4);
      v10 = a5;
      if ( !v9 || !ILIsChild(a5) )
        return ILCompareRelIDs(a1, a4, v10, a3);
    }
  }
  else if ( a2 || !ILIsChild((unsigned __int16 *)a4) || !ILIsChild(a5) )
  {
    return CompareIDsImpl(a3, a1, a4, (struct IShellFolder2 *)a5, v13, v14);
  }
  return v8;
}
