/*
 * XREFs of ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC
 * Callers:
 *     ?Deregister@CAnyAlias@@UAEHXZ @ 0x698D1AC0 (-Deregister@CAnyAlias@@UAEHXZ.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CChangeNotify::RemoveAlias(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder **a3)
{
  int v4; // ebx
  CIDLTree *v5; // ecx
  _DWORD *v6; // ebx
  _DWORD *v7; // edi
  struct CAnyAlias *v8; // esi
  int v9; // eax
  void *v10; // ecx
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+0h] [ebp-28h]
  int *v13; // [esp+4h] [ebp-24h]
  int StackCookie_4; // [esp+10h] [ebp-18h]
  int v15; // [esp+14h] [ebp-14h]
  struct IShellFolder *v16; // [esp+18h] [ebp-10h]
  int v17; // [esp+1Ch] [ebp-Ch]
  void *v18; // [esp+20h] [ebp-8h] BYREF

  v4 = 0;
  v5 = (CIDLTree *)*((_DWORD *)this + 7);
  if ( v5 )
  {
    v4 = CIDLTree::RemoveData(v5, a2, (int)a3);
    v17 = v4;
    if ( v4 >= 0 )
    {
      v6 = (_DWORD *)((char *)this + 40);
      v7 = 0;
      while ( 1 )
      {
        if ( v7 )
        {
          v7 = (_DWORD *)*v7;
        }
        else
        {
          if ( !v6 )
            return v17;
          v7 = (_DWORD *)*v6;
        }
        if ( !v7 )
          return v17;
        v8 = (struct CAnyAlias *)a3;
        v9 = v7[15];
        v18 = 0;
        v15 = v9;
        v16 = a3[1];
        StackCookie_4 = STORAGE_SHGetDesktopFolderWorker(&v18);
        if ( StackCookie_4 >= 0 )
          StackCookie_4 = SHCompareIDs(v16, v15, 0, v12, v13);
        v10 = v18;
        if ( v18 )
        {
          v18 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          v8 = (struct CAnyAlias *)a3;
        }
        if ( !StackCookie_4 )
        {
          if ( ILIsHiddenEqual(v16, v15, -1) )
            CAnyAlias::Deactivate((CAnyAlias *)(v7 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v8 + 1));
        }
      }
    }
  }
  return v4;
}
