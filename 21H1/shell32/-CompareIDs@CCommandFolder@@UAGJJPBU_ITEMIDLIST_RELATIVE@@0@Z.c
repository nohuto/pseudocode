/*
 * XREFs of ?CompareIDs@CCommandFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BBD920
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698C7B4A (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69AF2611 (-CompareIDsImpl@@YGJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 */

int __userpurge CCommandFolder::CompareIDs@<eax>(
        const struct _GUID *a1@<ebx>,
        const struct _GUID *a2@<edi>,
        CCommandFolder *this,
        int a4,
        struct IShellFolder2 *a5,
        struct IShellFolder2 *a6)
{
  int v6; // esi
  unsigned __int16 *v7; // eax
  int v8; // ebx
  unsigned __int16 *v9; // eax
  int v10; // edi
  unsigned int v11; // eax
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp+0h] [ebp-4h]
  const struct _ITEMIDLIST_RELATIVE *savedregs; // [esp+4h] [ebp+0h]

  v6 = -2147024809;
  if ( a4 != 0x10000000 )
    return CompareIDsImpl(a4, this, a5, a6, v15, savedregs);
  v7 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a5);
  v8 = v7 != 0 ? (unsigned int)(v7 + 7) : 0;
  v9 = CItemIDFactory<COMMANDITEM,117842473>::_IsValid((unsigned __int16 *)a6);
  v10 = v9 != 0 ? (unsigned int)(v9 + 7) : 0;
  if ( v8 && v10 )
  {
    if ( IsEqualGUID(a2, a1) )
    {
      return 0;
    }
    else
    {
      v11 = *(_DWORD *)(v10 + 20);
      if ( *(_DWORD *)(v8 + 20) != v11 )
        return v11 < *(_DWORD *)(v8 + 20) ? 1 : -1;
    }
  }
  return v6;
}
