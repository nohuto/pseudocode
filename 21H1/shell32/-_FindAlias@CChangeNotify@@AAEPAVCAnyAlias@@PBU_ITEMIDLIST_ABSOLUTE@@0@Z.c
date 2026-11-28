/*
 * XREFs of ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B (-AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CAnyAlias *__thiscall CChangeNotify::_FindAlias(
        CChangeNotify *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  int v5; // esi
  void *v6; // ecx
  bool v7; // zf
  const ITEMIDLIST *v8; // esi
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-28h]
  int *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+18h] [ebp-10h]
  char *v13; // [esp+1Ch] [ebp-Ch]
  void *v14; // [esp+20h] [ebp-8h] BYREF

  v3 = (_DWORD *)((char *)this + 40);
  v13 = (char *)this + 40;
  v4 = 0;
  while ( 1 )
  {
    if ( v4 )
    {
      v4 = (_DWORD *)*v4;
      goto LABEL_4;
    }
    if ( !v3 )
      return 0;
    v4 = (_DWORD *)*v3;
LABEL_4:
    if ( !v4 )
      return 0;
    v5 = v4[2];
    v14 = 0;
    v12 = STORAGE_SHGetDesktopFolderWorker(&v14);
    if ( v12 >= 0 )
      v12 = SHCompareIDs(a2, v5, 0, v10, v11);
    v6 = v14;
    if ( v14 )
    {
      v14 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    v3 = v13;
    if ( !v12 )
    {
      v7 = !ILIsHiddenEqual((int)a2, v5, -2);
      v3 = v13;
      if ( !v7 )
      {
        v8 = (const ITEMIDLIST *)v4[15];
        v7 = !ILIsEqual(a3, v8);
        v3 = v13;
        if ( !v7 )
        {
          v7 = !ILIsHiddenEqual((int)a3, (int)v8, -2);
          v3 = v13;
          if ( !v7 )
            return (struct CAnyAlias *)(v4 + 1);
        }
      }
    }
  }
}
