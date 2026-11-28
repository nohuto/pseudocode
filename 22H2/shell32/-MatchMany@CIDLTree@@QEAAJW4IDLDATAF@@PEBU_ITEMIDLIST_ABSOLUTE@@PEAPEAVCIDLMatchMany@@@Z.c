/*
 * XREFs of ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180078F48
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18001B4F4 (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180079430 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18001B634 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180080740 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800809D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1802A04D0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CIDLTree::MatchMany(
        struct CIDLNode *a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        CIDLMatchMany **a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rdi
  struct CIDLNode *v7; // rbx
  __int64 Kid; // rax
  int v9; // eax
  unsigned int v10; // edi
  struct CIDLNode *v11; // rax
  struct CIDLNode **v12; // rdx
  _WORD *v14; // rax
  struct CIDLNode *v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  if ( a3 && *(_WORD *)a3 )
  {
    v15 = 0LL;
    Kid = CIDLNode::_GetKid(a1, a3);
    if ( Kid
      && (++*(_DWORD *)(Kid + 8),
          v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v5 + *(unsigned __int16 *)v5),
          (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v5, &v15, (enum IDLDATAF *)&v16) >= 0) )
    {
      v9 = v16;
      v7 = v15;
    }
    else
    {
      v15 = v7;
      v14 = (_WORD *)((char *)v5 + *(unsigned __int16 *)v5);
      if ( v14 && *v14 )
        v9 = 4;
      else
        v9 = 6;
    }
  }
  else
  {
    v9 = 15;
  }
  if ( (v9 & a2) != 0 )
    a2 &= v9 | 0x10000008;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v10 = -2147024882;
    v11 = (struct CIDLNode *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v11;
    v12 = (struct CIDLNode **)v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = a2;
      *((_QWORD *)v11 + 1) = v7;
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 2) = (char *)v7 + 40;
      *((_QWORD *)v11 + 3) = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    *a4 = (CIDLMatchMany *)v12;
    if ( v12 )
    {
      if ( (*(_BYTE *)v12 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v12 + 4), v12[1]) < 0 )
      {
        if ( *a4 )
          CIDLMatchMany::`scalar deleting destructor'(*a4);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v10;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
