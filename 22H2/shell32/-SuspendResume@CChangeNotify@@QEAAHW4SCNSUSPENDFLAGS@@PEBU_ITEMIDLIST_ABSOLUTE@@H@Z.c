/*
 * XREFs of ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18007F9D0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800BEE20 (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18001B634 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180078F48 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180080100 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180080740 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800809D0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1802A04D0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::SuspendResume(
        __int64 a1,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CIDLNode *v4; // rdi
  int v6; // r12d
  unsigned int v7; // r14d
  int v9; // r14d
  int v10; // esi
  const struct _ITEMIDLIST_RELATIVE *v11; // rbx
  __int64 Kid; // rax
  int v13; // eax
  struct CIDLNode *v14; // rax
  struct CIDLNode **v15; // rbx
  struct CIDLNode *i; // rdx
  int v17; // eax
  struct CIDLNode *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct _DPA *v21; // rcx
  struct CIDLNode *v22; // rdi
  int v23; // esi
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  __int64 v25; // rax
  struct CIDLNode *v26; // rax
  struct CIDLNode **v27; // rbx
  struct CIDLNode *v28; // rdx
  int v29; // eax
  struct CIDLNode *v30; // rcx
  __int64 v31; // rcx
  int v32; // ecx
  __int64 v33; // rax
  struct _DPA *v34; // rcx
  unsigned int v36; // ecx
  int v37; // ecx
  __int64 v38; // rax
  int (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // r9
  __int64 v40; // rcx
  struct CIDLNode *v41; // rbx
  __int64 v42; // r8
  int v43; // eax
  __int64 *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  struct _ITEMIDLIST_ABSOLUTE *v47; // rax
  struct _ITEMIDLIST_ABSOLUTE *v48; // rdi
  int v49; // ecx
  __int64 v50; // rax
  unsigned int v51; // ecx
  struct _DPA *v52; // rcx
  unsigned int v53; // ecx
  _WORD *v54; // rax
  _WORD *v55; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  struct CIDLNode *v61; // [rsp+38h] [rbp-28h] BYREF
  struct CIDLNode *v62; // [rsp+40h] [rbp-20h] BYREF
  __int64 v63; // [rsp+48h] [rbp-18h] BYREF
  int v64; // [rsp+50h] [rbp-10h] BYREF
  int v65; // [rsp+54h] [rbp-Ch] BYREF

  v4 = *(struct CIDLNode **)(a1 + 48);
  LODWORD(v63) = a4;
  v6 = a4;
  v7 = a2;
  if ( v4 )
  {
    v9 = 4;
    v10 = 8;
    if ( (a2 & 2) == 0 )
      v10 = 1;
    v11 = a3;
    if ( a3 && *(_WORD *)a3 )
    {
      v62 = 0LL;
      Kid = CIDLNode::_GetKid(v4, a3);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v11 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a3 + *(unsigned __int16 *)a3);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v11, &v62, (enum IDLDATAF *)&v64) >= 0 )
        {
          v13 = v64;
          v4 = v62;
          goto LABEL_9;
        }
      }
      v62 = v4;
      v54 = (_WORD *)((char *)v11 + *(unsigned __int16 *)v11);
      if ( !v54 || !*v54 )
      {
        v13 = 6;
        v64 = 6;
LABEL_9:
        if ( (v13 & v10) != 0 )
        {
          v10 &= v13 | 0x10000008;
        }
        else
        {
          v4 = 0LL;
          v62 = 0LL;
        }
        if ( v4 )
        {
          v14 = (struct CIDLNode *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v61 = v14;
          v15 = (struct CIDLNode **)v14;
          if ( v14 )
          {
            *(_DWORD *)v14 = v10;
            *((_QWORD *)v14 + 1) = v4;
            *((_QWORD *)v14 + 2) = 0LL;
            *((_QWORD *)v14 + 4) = 0LL;
            *((_QWORD *)v14 + 2) = (char *)v4 + 40;
            *((_QWORD *)v14 + 3) = 0LL;
          }
          else
          {
            v15 = 0LL;
          }
          if ( v15 )
          {
            if ( (*(_BYTE *)v15 & 8) != 0
              && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v15 + 4), v15[1]) < 0 )
            {
              CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v15);
              goto LABEL_29;
            }
LABEL_16:
            for ( i = v15[1]; i; i = v15[1] )
            {
              v17 = *(_DWORD *)v15 & 0x10000001;
              if ( (*(_DWORD *)v15 & 0xF) == 0 && v17 != 268435457 )
                break;
              if ( v17 == 268435457 )
              {
                v20 = *((_QWORD *)i + 6);
                *(_DWORD *)v15 &= 0xEFFFFFFE;
                goto LABEL_24;
              }
              v18 = v15[3];
              if ( (v18 || (v18 = v15[2]) != 0LL) && (v19 = *(_QWORD *)v18, (v15[3] = (struct CIDLNode *)v19) != 0LL) )
              {
                if ( (*(_DWORD *)v15 & *(_DWORD *)(v19 + 8)) != 0 )
                {
                  v20 = *(_QWORD *)(v19 + 16);
LABEL_24:
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, a2);
                  goto LABEL_16;
                }
              }
              else
              {
                v37 = *(_DWORD *)v15;
                if ( (*(_DWORD *)v15 & 7) != 0 )
                {
                  v38 = *((_QWORD *)v15[1] + 3);
                  v15[1] = (struct CIDLNode *)v38;
                  if ( v38 )
                  {
                    v15[3] = 0LL;
                    v15[2] = (struct CIDLNode *)(v38 + 40);
                    if ( (v37 & 1) != 0 )
                    {
                      *(_DWORD *)v15 = v37 & 0xFFFFFFFE;
                    }
                    else if ( (v37 & 3) != 0 )
                    {
                      *(_DWORD *)v15 = v37 & 0xFFFFFFFC;
                    }
                    continue;
                  }
                  v53 = v37 & 0xFFFFFFF8;
                  *(_DWORD *)v15 = v53;
                  if ( (v53 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v15 + 4), v15 + 1) )
                  {
LABEL_121:
                    v15[2] = (struct CIDLNode *)((char *)v15[1] + 40);
                    v15[3] = 0LL;
                  }
                }
                else if ( (v37 & 8) != 0 )
                {
                  if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v15 + 4), v15 + 1) )
                    goto LABEL_121;
                  *(_DWORD *)v15 &= ~8u;
                }
              }
            }
            v21 = v15[4];
            v6 = v63;
            if ( v21 )
            {
              g_pfn_DPA_DestroyCallback(v21, CQueueItem::AppliesTo, 0LL);
              v15[4] = 0LL;
              DPA_Destroy(0LL);
              v15[4] = 0LL;
            }
            CZeroInitNew::operator delete(v15, (const struct std::nothrow_t *)0x28);
          }
        }
LABEL_29:
        v22 = *(struct CIDLNode **)(a1 + 48);
        v23 = 7;
        v24 = a3;
        if ( a3 && *(_WORD *)a3 )
        {
          v61 = 0LL;
          v25 = CIDLNode::_GetKid(v22, a3);
          if ( v25 )
          {
            ++*(_DWORD *)(v25 + 8);
            v24 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a3 + *(unsigned __int16 *)a3);
            if ( (int)CIDLNode::GetNode((CIDLNode *)(v25 + 8), 0, v24, &v61, (enum IDLDATAF *)&v65) >= 0 )
            {
              LOBYTE(v9) = v65;
              v22 = v61;
LABEL_34:
              if ( (v9 & 7) != 0 )
              {
                v23 = v9 & 7;
              }
              else
              {
                v22 = 0LL;
                v61 = 0LL;
              }
              if ( !v22 )
                goto LABEL_56;
              v26 = (struct CIDLNode *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
              v62 = v26;
              v27 = (struct CIDLNode **)v26;
              if ( v26 )
              {
                *(_DWORD *)v26 = v23;
                *((_QWORD *)v26 + 1) = v22;
                *((_QWORD *)v26 + 2) = 0LL;
                *((_QWORD *)v26 + 4) = 0LL;
                *((_QWORD *)v26 + 2) = (char *)v22 + 40;
                *((_QWORD *)v26 + 3) = 0LL;
              }
              else
              {
                v27 = 0LL;
              }
              if ( !v27 )
                goto LABEL_56;
              if ( (*(_BYTE *)v27 & 8) != 0
                && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v27 + 4), v27[1]) < 0 )
              {
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27);
LABEL_56:
                v7 = a2;
                goto LABEL_57;
              }
LABEL_41:
              v28 = v27[1];
              if ( !v28 )
              {
LABEL_53:
                v34 = v27[4];
                if ( v34 )
                {
                  g_pfn_DPA_DestroyCallback(v34, CQueueItem::AppliesTo, 0LL);
                  v27[4] = 0LL;
                  DPA_Destroy(0LL);
                  v27[4] = 0LL;
                }
                CZeroInitNew::operator delete(v27, (const struct std::nothrow_t *)0x28);
                goto LABEL_56;
              }
              while ( 1 )
              {
                v29 = *(_DWORD *)v27 & 0x10000001;
                if ( (*(_DWORD *)v27 & 0xF) == 0 && v29 != 268435457 )
                  goto LABEL_53;
                if ( v29 == 268435457 )
                {
                  v39 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v28 + 6);
                  *(_DWORD *)v27 &= 0xEFFFFFFE;
LABEL_69:
                  if ( (**v39)(v39, &GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed, &v63) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v63 + 88LL))(
                      v63,
                      a2,
                      a3);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                  }
                  goto LABEL_41;
                }
                v30 = v27[3];
                if ( (v30 || (v30 = v27[2]) != 0LL) && (v31 = *(_QWORD *)v30, (v27[3] = (struct CIDLNode *)v31) != 0LL) )
                {
                  if ( (*(_DWORD *)(v31 + 8) & *(_DWORD *)v27) != 0 )
                  {
                    v39 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v31 + 16);
                    goto LABEL_69;
                  }
                }
                else
                {
                  v32 = *(_DWORD *)v27;
                  if ( (*(_DWORD *)v27 & 7) != 0 )
                  {
                    v33 = *((_QWORD *)v27[1] + 3);
                    v27[1] = (struct CIDLNode *)v33;
                    if ( v33 )
                    {
                      v27[3] = 0LL;
                      v27[2] = (struct CIDLNode *)(v33 + 40);
                      if ( (v32 & 1) != 0 )
                      {
                        *(_DWORD *)v27 = v32 & 0xFFFFFFFE;
                      }
                      else if ( (v32 & 3) != 0 )
                      {
                        *(_DWORD *)v27 = v32 & 0xFFFFFFFC;
                      }
                      goto LABEL_52;
                    }
                    v36 = v32 & 0xFFFFFFF8;
                    *(_DWORD *)v27 = v36;
                    if ( (v36 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                    {
LABEL_135:
                      v27[2] = (struct CIDLNode *)((char *)v27[1] + 40);
                      v27[3] = 0LL;
                    }
                  }
                  else if ( (v32 & 8) != 0 )
                  {
                    if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                      goto LABEL_135;
                    *(_DWORD *)v27 &= ~8u;
                  }
                }
LABEL_52:
                v28 = v27[1];
                if ( !v28 )
                  goto LABEL_53;
              }
            }
          }
          v61 = v22;
          v55 = (_WORD *)((char *)v24 + *(unsigned __int16 *)v24);
          if ( !v55 || !*v55 )
          {
            LOBYTE(v9) = 6;
            v65 = 6;
            goto LABEL_34;
          }
        }
        else
        {
          v9 = 15;
          v61 = *(struct CIDLNode **)(a1 + 48);
        }
        v65 = v9;
        goto LABEL_34;
      }
      v13 = 4;
    }
    else
    {
      v13 = 15;
      v62 = v4;
    }
    v64 = v13;
    goto LABEL_9;
  }
LABEL_57:
  if ( !v6 )
    return 1LL;
  v40 = *(_QWORD *)(a1 + 56);
  if ( !v40 || (int)CIDLTree::MatchMany(v40, 7LL, a3, &v61) < 0 )
    return 1LL;
  v41 = v61;
  while ( 2 )
  {
    v42 = *((_QWORD *)v41 + 1);
    if ( v42 )
    {
      while ( 1 )
      {
        v43 = *(_DWORD *)v41 & 0x10000001;
        if ( (*(_DWORD *)v41 & 0xF) == 0 && v43 != 268435457 )
          goto LABEL_89;
        if ( v43 == 268435457 )
          break;
        v44 = (__int64 *)*((_QWORD *)v41 + 3);
        if ( (v44 || (v44 = (__int64 *)*((_QWORD *)v41 + 2)) != 0LL)
          && (v45 = *v44, (*((_QWORD *)v41 + 3) = v45) != 0LL) )
        {
          if ( (*(_DWORD *)(v45 + 8) & *(_DWORD *)v41) != 0 )
          {
            v46 = *(_QWORD *)(v45 + 16);
            goto LABEL_82;
          }
        }
        else
        {
          v49 = *(_DWORD *)v41;
          if ( (*(_DWORD *)v41 & 7) != 0 )
          {
            v50 = *(_QWORD *)(*((_QWORD *)v41 + 1) + 24LL);
            *((_QWORD *)v41 + 1) = v50;
            if ( v50 )
            {
              *((_QWORD *)v41 + 3) = 0LL;
              *((_QWORD *)v41 + 2) = v50 + 40;
              if ( (v49 & 1) != 0 )
              {
                *(_DWORD *)v41 = v49 & 0xFFFFFFFE;
              }
              else if ( (v49 & 3) != 0 )
              {
                *(_DWORD *)v41 = v49 & 0xFFFFFFFC;
              }
            }
            else
            {
              v51 = v49 & 0xFFFFFFF8;
              *(_DWORD *)v41 = v51;
              if ( (v51 & 8) != 0
                && !(unsigned int)CIDLTreeTraversor::Next(
                                    (struct CIDLNode *)((char *)v41 + 32),
                                    (struct CIDLNode **)v41 + 1) )
              {
                v58 = *((_QWORD *)v41 + 1);
                *((_QWORD *)v41 + 3) = 0LL;
                *((_QWORD *)v41 + 2) = v58 + 40;
              }
            }
          }
          else if ( (v49 & 8) != 0 )
          {
            if ( (unsigned int)CIDLTreeTraversor::Next(
                                 (struct CIDLNode *)((char *)v41 + 32),
                                 (struct CIDLNode **)v41 + 1) )
            {
              *(_DWORD *)v41 &= ~8u;
            }
            else
            {
              v59 = *((_QWORD *)v41 + 1);
              *((_QWORD *)v41 + 3) = 0LL;
              *((_QWORD *)v41 + 2) = v59 + 40;
            }
          }
        }
        v42 = *((_QWORD *)v41 + 1);
        if ( !v42 )
          goto LABEL_89;
      }
      v46 = *(_QWORD *)(v42 + 48);
      *(_DWORD *)v41 &= 0xEFFFFFFE;
LABEL_82:
      v47 = TranslateAliasWithEvent(
              0,
              a3,
              *(const struct _ITEMIDLIST_ABSOLUTE **)(v46 + 88),
              *(const struct _ITEMIDLIST_ABSOLUTE **)(v46 + 8));
      v48 = v47;
      if ( v47 )
      {
        CChangeNotify::SuspendResume(a1, v7, v47, 0LL);
        CoTaskMemFree(v48);
      }
      continue;
    }
    break;
  }
LABEL_89:
  v52 = (struct _DPA *)*((_QWORD *)v41 + 4);
  if ( v52 )
  {
    g_pfn_DPA_DestroyCallback(v52, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)v41 + 4) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)v41 + 4) = 0LL;
  }
  CZeroInitNew::operator delete(v41, (const struct std::nothrow_t *)0x28);
  return 1LL;
}
