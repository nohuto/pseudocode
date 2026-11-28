/*
 * XREFs of ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232
 * Callers:
 *     ?Deregister@CRegisteredClient@@UAEHXZ @ 0x69946520 (-Deregister@CRegisteredClient@@UAEHXZ.c)
 * Callees:
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2 (-Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ @ 0x69961635 (-ShouldReceiveInterrupt@CAnyAlias@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CChangeNotify::ActivateAliases(
        CChangeNotify *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v5; // ecx
  CIDLMatchMany *v6; // edi
  struct IShellFolder *v7; // esi
  struct _ITEMIDLIST_ABSOLUTE *v8; // eax
  struct _ITEMIDLIST_ABSOLUTE *v9; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v11; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+4h] [ebp-28h]
  struct IShellFolder *v13; // [esp+14h] [ebp-18h] BYREF
  void *lpMem; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v4 = a3;
  if ( *((_DWORD *)this + 7) && CIDLTree::MatchMany(7, a3, &lpMem) >= 0 )
  {
    v6 = (CIDLMatchMany *)lpMem;
    while ( !CIDLMatchMany::Next(v6, (int *)&v13, v5) )
    {
      if ( a2 )
      {
        CAnyAlias::Activate((CAnyAlias *)v13, v4, a4);
      }
      else
      {
        v7 = v13;
        if ( ((int)v13[16].lpVtbl & 1) != 0 && CAnyAlias::ShouldReceiveInterrupt(v13) )
        {
          lpMem = 0;
          v15 = 0;
          v8 = TranslateAliasWithEvent((int)v7[14].lpVtbl, (const struct _ITEMIDLIST_ABSOLUTE *)v7[1].lpVtbl, v11, v12);
          lpMem = 0;
          v9 = v8;
          CoTaskMemFree(0);
          lpMem = v9;
          if ( v9 )
            CChangeNotify::ReleaseInterruptSource((CChangeNotify *)v7[7].lpVtbl, v9);
          v15 = 1;
          CoTaskMemFree(v9);
          v15 = -1;
          v4 = a3;
        }
        if ( v7[13].lpVtbl-- == (struct IShellFolderVtbl *)1 )
        {
          CChangeNotify::SetFlush(v7[7].lpVtbl, 2);
          v7[6].lpVtbl = (struct IShellFolderVtbl *)(v7[18].lpVtbl == 0);
        }
      }
    }
    if ( v6 )
    {
      CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v6 + 16);
      if ( *((_DWORD *)v6 + 4) )
        CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v6 + 16);
      operator delete(v6, (const struct std::nothrow_t *)0x14);
    }
  }
}
