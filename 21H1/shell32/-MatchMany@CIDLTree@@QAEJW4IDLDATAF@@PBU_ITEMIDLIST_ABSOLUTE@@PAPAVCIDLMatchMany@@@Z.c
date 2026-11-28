/*
 * XREFs of ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E (-_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CIDLTree::MatchMany(CIDLNode *this, int a2, struct _ITEMIDLIST_RELATIVE *a3, CIDLMatchMany **a4)
{
  int v4; // ebx
  struct CIDLNode *v5; // edi
  int *v6; // eax
  struct CIDLNode **v7; // ecx
  struct CIDLNode *v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF

  v4 = a2;
  if ( CIDLNode::GetNode(this, 0, a3, &v9, (enum IDLDATAF *)&v10) >= 0 && (v10 & a2) != 0 )
  {
    v5 = v9;
    v4 = (v10 | 0x10000008) & a2;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v6 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (struct CIDLNode **)v6;
    v9 = (struct CIDLNode *)v6;
    if ( v6 )
    {
      *v6 = v4;
      v6[1] = (int)v5;
      v6[2] = 0;
      v6[4] = 0;
      v6[3] = 0;
      v6[2] = (int)v5 + 20;
    }
    else
    {
      v7 = 0;
    }
    *a4 = (CIDLMatchMany *)v7;
    if ( !v7 )
      return -2147024882;
    if ( (*(_BYTE *)v7 & 8) != 0 && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v7 + 4), v7[1]) < 0 )
    {
      if ( *a4 )
        CIDLMatchMany::`scalar deleting destructor'(*a4, (unsigned int)*a4);
      *a4 = 0;
      return -2147024882;
    }
    return 0;
  }
  else
  {
    *a4 = 0;
    return -2147467259;
  }
}
