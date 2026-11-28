/*
 * XREFs of ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180074B3C
 * Callers:
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18007D510 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 * Callees:
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18007908C (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18007EA50 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18029F548 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

void **__fastcall CChangeNotify::AddAlias(
        CChangeNotify *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  void **result; // rax
  void **v9; // rbx
  HDPA v10; // rax

  result = (void **)CChangeNotify::_FindAlias(a1, a2, a3);
  if ( result )
  {
    *((_DWORD *)result + 10) = 0;
  }
  else
  {
    result = (void **)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = result;
    if ( result )
    {
      *result = 0LL;
      memset_0(result + 2, 0, 0x78uLL);
      result = &CAnyAlias::`vftable';
      v9[2] = 0LL;
      *((_DWORD *)v9 + 6) = 0;
      v9[4] = 0LL;
      v9[5] = 0LL;
      *((_DWORD *)v9 + 12) = 0;
      v9[7] = 0LL;
      v9[8] = 0LL;
      v9[1] = &CAnyAlias::`vftable';
      v9[9] = 0LL;
      *((_DWORD *)v9 + 20) = 0;
      v9[11] = 0LL;
      v9[12] = 0LL;
      v9[13] = 0LL;
      v9[14] = 0LL;
      v9[15] = 0LL;
      *((_DWORD *)v9 + 32) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      *((_DWORD *)v9 + 28) = a4;
      v9[7] = a1;
      *((_DWORD *)v9 + 11) = 1;
      *((_DWORD *)v9 + 20) = 20;
      v10 = g_pfn_DPA_Create(21);
      v9[8] = v10;
      if ( !v10 )
        return (void **)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)v9 + 2) < 0 )
        return (void **)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      if ( (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)v9 + 12) < 0 )
        return (void **)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
      result = (void **)CChangeNotify::_InsertAlias(a1, v9);
      if ( !(_DWORD)result || v9 == (void **)-8LL )
        return (void **)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    }
  }
  return result;
}
