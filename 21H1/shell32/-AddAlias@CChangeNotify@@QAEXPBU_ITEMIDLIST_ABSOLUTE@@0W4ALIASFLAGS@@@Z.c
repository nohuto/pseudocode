/*
 * XREFs of ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF (--_G-$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z.c)
 *     ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5 (-_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QAE@XZ @ 0x6994613C (--0-$CLinkedNode@VCAnyAlias@@@@QAE@XZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

char *__thiscall CChangeNotify::AddAlias(
        CChangeNotify *this,
        struct IShellFolder *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  char *result; // eax
  int v6; // esi
  HDPA v7; // eax
  int v8; // ecx
  int v9; // edx
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-Ch]
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-Ch]
  struct _ITEMIDLIST_RELATIVE **v12; // [esp+4h] [ebp-8h]
  struct _ITEMIDLIST_RELATIVE **v13; // [esp+4h] [ebp-8h]

  result = (char *)CChangeNotify::_FindAlias(this, a2, (const ITEMIDLIST *)a3);
  if ( result )
  {
    *((_DWORD *)result + 6) = 0;
  }
  else
  {
    result = (char *)operator new(0x58u, (const struct std::nothrow_t *)&std::nothrow);
    if ( result )
    {
      result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
      v6 = (int)result;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      *(_DWORD *)(v6 + 68) = a4;
      *(_DWORD *)(v6 + 32) = this;
      *(_DWORD *)(v6 + 24) = 1;
      *(_DWORD *)(v6 + 48) = 20;
      v7 = DPA_Create(21);
      *(_DWORD *)(v6 + 36) = v7;
      if ( !v7 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v6, v8);
      if ( SHILClone(v10, v12) < 0 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v6, v8);
      if ( SHILClone(v11, v13) < 0 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v6, v8);
      result = (char *)CChangeNotify::_InsertAlias((int)this, v9, v6);
      if ( !result || v6 == -4 )
        return CLinkedNode<CAnyAlias>::`scalar deleting destructor'((char *)v6, v8);
    }
  }
  return result;
}
