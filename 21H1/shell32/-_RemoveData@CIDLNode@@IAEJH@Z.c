/*
 * XREFs of ?_RemoveData@CIDLNode@@IAEJH@Z @ 0x6994516C
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z @ 0x69945EF8 (-RemoveClient@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLData@@@@QAEHXZ @ 0x699451D2 (-Step@-$CLinkedWalk@VCIDLData@@@@QAEHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLData@@@@QAEPAU?$CLinkedNode@VCIDLData@@@@XZ @ 0x699451F0 (-Remove@-$CLinkedWalk@VCIDLData@@@@QAEPAU-$CLinkedNode@VCIDLData@@@@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall CIDLNode::_RemoveData(CIDLNode *this, int a2)
{
  int v2; // esi
  int v4; // eax
  void *v5; // eax
  char *v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h]

  v2 = -2147467259;
  if ( a2 == *((_DWORD *)this + 6) )
  {
    *((_DWORD *)this + 6) = 0;
    return 0;
  }
  else
  {
    v7 = 0;
    v6 = (char *)this + 20;
    while ( CLinkedWalk<CIDLData>::Step(&v6) )
    {
      if ( v7 )
        v4 = v7 + 4;
      else
        v4 = 0;
      if ( *(_DWORD *)(v4 + 4) == a2 )
      {
        v5 = (void *)CLinkedWalk<CIDLData>::Remove(&v6);
        if ( v5 )
          operator delete(v5, (const struct std::nothrow_t *)0xC);
        return 0;
      }
    }
  }
  return v2;
}
