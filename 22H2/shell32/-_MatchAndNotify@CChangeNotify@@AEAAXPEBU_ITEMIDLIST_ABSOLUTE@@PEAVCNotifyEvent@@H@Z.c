/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180078BA0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18001B634 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180078D70 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1802A04D0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3)
{
  CIDLTree *v3; // rcx
  int v5; // eax
  struct CIDLNode *matched; // rdi
  struct CIDLNode **v7; // rax
  struct CIDLNode **v8; // rbx
  struct CIDLNode *i; // rdx
  int v10; // eax
  struct CIDLNode *v11; // rcx
  __int64 v12; // rcx
  CCollapsingClient *v13; // rdi
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rax
  struct _DPA *v17; // rcx
  unsigned int v18; // ecx
  int v20; // [rsp+28h] [rbp-30h] BYREF

  v3 = (CIDLTree *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    v5 = 7;
    if ( (*((_DWORD *)a3 + 7) & 0x10000) != 0 )
      v5 = 15;
    v20 = v5;
    matched = CIDLTree::_MatchNode(v3, a2, (enum IDLDATAF *)&v20);
    if ( matched )
    {
      v7 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v20;
        v7[1] = matched;
        v7[2] = 0LL;
        v7[4] = 0LL;
        v7[2] = (struct CIDLNode *)((char *)matched + 40);
        v7[3] = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        if ( (*(_BYTE *)v8 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v8 + 4), v8[1]) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8);
          return;
        }
LABEL_9:
        for ( i = v8[1]; i; i = v8[1] )
        {
          v10 = *(_DWORD *)v8 & 0x10000001;
          if ( (*(_DWORD *)v8 & 0xF) == 0 && v10 != 268435457 )
            break;
          if ( v10 == 268435457 )
          {
            v13 = (CCollapsingClient *)*((_QWORD *)i + 6);
            *(_DWORD *)v8 &= 0xEFFFFFFE;
LABEL_16:
            if ( (*(unsigned int (__fastcall **)(CCollapsingClient *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   *(unsigned int *)a3) )
            {
              CCollapsingClient::_MaybeAddEvent(v13, a3, v14);
            }
            goto LABEL_9;
          }
          v11 = v8[3];
          if ( (v11 || (v11 = v8[2]) != 0LL) && (v12 = *(_QWORD *)v11, (v8[3] = (struct CIDLNode *)v12) != 0LL) )
          {
            if ( (*(_DWORD *)(v12 + 8) & *(_DWORD *)v8) != 0 )
            {
              v13 = *(CCollapsingClient **)(v12 + 16);
              goto LABEL_16;
            }
          }
          else
          {
            v15 = *(_DWORD *)v8;
            if ( (*(_DWORD *)v8 & 7) == 0 )
            {
              if ( (v15 & 8) == 0 )
                continue;
              if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              {
                *(_DWORD *)v8 &= ~8u;
                continue;
              }
LABEL_39:
              v8[2] = (struct CIDLNode *)((char *)v8[1] + 40);
              v8[3] = 0LL;
              continue;
            }
            v16 = *((_QWORD *)v8[1] + 3);
            v8[1] = (struct CIDLNode *)v16;
            if ( v16 )
            {
              v8[3] = 0LL;
              v8[2] = (struct CIDLNode *)(v16 + 40);
              if ( (v15 & 1) != 0 )
              {
                *(_DWORD *)v8 = v15 & 0xFFFFFFFE;
              }
              else if ( (v15 & 3) != 0 )
              {
                *(_DWORD *)v8 = v15 & 0xFFFFFFFC;
              }
              continue;
            }
            v18 = v15 & 0xFFFFFFF8;
            *(_DWORD *)v8 = v18;
            if ( (v18 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), v8 + 1) )
              goto LABEL_39;
          }
        }
        v17 = v8[4];
        if ( v17 )
        {
          g_pfn_DPA_DestroyCallback(v17, CQueueItem::AppliesTo, 0LL);
          v8[4] = 0LL;
          DPA_Destroy(0LL);
          v8[4] = 0LL;
        }
        CZeroInitNew::operator delete(v8, (const struct std::nothrow_t *)0x28);
      }
    }
  }
}
