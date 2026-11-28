/*
 * XREFs of ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180076FE0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18001B634 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18007543C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800764B4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800773D0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180078D70 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007A758 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007AAEC (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180080100 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180080740 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802A0354 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1802A04D0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CChangeNotify::_DeregisterClientByID(CChangeNotify *this, int a2, const struct _GUID *a3, int a4)
{
  WPARAM v5; // rsi
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  __int64 **v10; // rax
  __int64 *v11; // rbx
  CChangeNotify *v12; // rsi
  int v13; // r14d
  const struct _ITEMIDLIST_RELATIVE *v14; // r12
  CIDLNode *v15; // rcx
  int v16; // ebp
  CIDLTree *v17; // rcx
  struct CIDLNode *matched; // rsi
  struct CIDLNode **v19; // rax
  struct IBindCtx *v20; // r8
  struct CIDLNode **v21; // rdi
  struct CIDLNode *v22; // rsi
  int v23; // ecx
  int v24; // eax
  struct CIDLNode *v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  int v28; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v29; // rbp
  __int64 v31; // rax
  unsigned int v32; // ecx
  struct _DPA *v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  __int64 *v36; // rcx
  HWND *v37; // rdi
  unsigned int v38; // ebx
  __int64 **v40; // [rsp+30h] [rbp-78h]
  void *v41; // [rsp+38h] [rbp-70h] BYREF
  CIDLNode *v42; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v43[3]; // [rsp+48h] [rbp-60h] BYREF

  v5 = (unsigned int)a3;
  v41 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Start, (unsigned int)a3);
  v8 = 0;
  v9 = 0;
  v10 = (__int64 **)((char *)this + 72);
  v40 = (__int64 **)((char *)this + 72);
  v11 = 0LL;
  do
  {
    if ( v11 )
    {
      v11 = (__int64 *)*v11;
    }
    else
    {
      if ( !v10 )
      {
LABEL_85:
        v37 = (HWND *)v41;
        goto LABEL_63;
      }
      v11 = *v10;
    }
    if ( !v11 )
      goto LABEL_85;
  }
  while ( *((_DWORD *)v11 + 22) != (_DWORD)v5 || *((_DWORD *)v11 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v11 + 26) )
    PostMessageW((HWND)v11[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)v41 + 23) )
  {
    *((_DWORD *)v11 + 12) = 1;
  }
  else
  {
    v12 = (CChangeNotify *)v11[7];
    v13 = *((_DWORD *)v11 + 23);
    v14 = (const struct _ITEMIDLIST_RELATIVE *)v11[2];
    v15 = (CIDLNode *)*((_QWORD *)v12 + 5);
    if ( !v15 )
      goto LABEL_18;
    if ( (int)CIDLNode::GetNode(v15, 0, v14, &v42, 0LL) < 0 )
      v16 = -2147418113;
    else
      v16 = CIDLNode::_RemoveData(v42, (__int64)(v11 + 1));
    if ( v13 )
      CChangeNotify::ReleaseInterruptSource(v12, v14);
    if ( v16 >= 0 )
    {
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v12, v14);
      v12 = (CChangeNotify *)v11[7];
      v14 = (const struct _ITEMIDLIST_RELATIVE *)v11[2];
LABEL_18:
      v17 = (CIDLTree *)*((_QWORD *)v12 + 7);
      if ( v17 )
      {
        LODWORD(v43[0]) = 7;
        matched = CIDLTree::_MatchNode(v17, v14, (enum IDLDATAF *)v43);
        if ( matched )
        {
          v19 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v21 = v19;
          v43[1] = v19;
          if ( v19 )
          {
            *(_DWORD *)v19 = v43[0];
            v19[1] = matched;
            v19[2] = 0LL;
            v19[4] = 0LL;
            v19[2] = (struct CIDLNode *)((char *)matched + 40);
            v19[3] = 0LL;
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 )
          {
            if ( (*(_BYTE *)v21 & 8) != 0
              && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v21 + 4), v21[1]) < 0 )
            {
              CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v21);
              goto LABEL_50;
            }
            while ( 2 )
            {
              v22 = v21[1];
              if ( v22 )
              {
LABEL_25:
                v23 = *(_DWORD *)v21;
                v24 = *(_DWORD *)v21 & 0x10000001;
                if ( (*(_DWORD *)v21 & 0xF) == 0 && v24 != 268435457 )
                  break;
                if ( v24 == 268435457 )
                {
                  v27 = *((_QWORD *)v22 + 6);
                  *(_DWORD *)v21 = v23 & 0xEFFFFFFE;
                  goto LABEL_31;
                }
                v25 = v21[3];
                if ( v25 || (v25 = v21[2]) != 0LL )
                {
                  v26 = *(_QWORD *)v25;
                  v21[3] = (struct CIDLNode *)v26;
                  if ( v26 )
                  {
                    if ( (v23 & *(_DWORD *)(v26 + 8)) != 0 )
                    {
                      v27 = *(_QWORD *)(v26 + 16);
LABEL_31:
                      if ( (*(_BYTE *)(v27 + 104) & 1) != 0 )
                      {
                        v28 = *(_DWORD *)(v27 + 80);
                        if ( !v28 )
                        {
                          v28 = 2
                              - ((SHGetAttributesWithBindCtx(
                                    0LL,
                                    *(const struct _ITEMIDLIST_RELATIVE **)(v27 + 8),
                                    v20,
                                    0x40000000u) & 0x40000000) != 0);
                          *(_DWORD *)(v27 + 80) = v28;
                        }
                        if ( v28 == 1 )
                        {
                          v43[0] = 0LL;
                          v29 = TranslateAliasWithEvent(
                                  0,
                                  v14,
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v27 + 88),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v27 + 8));
                          v43[0] = 0LL;
                          CoTaskMemFree(0LL);
                          v43[0] = v29;
                          if ( v29 )
                            CChangeNotify::ReleaseInterruptSource(*(CChangeNotify **)(v27 + 48), v29);
                          CoTaskMemFree(v29);
                        }
                      }
                      if ( (*(_DWORD *)(v27 + 84))-- == 1 )
                      {
                        CChangeNotify::SetFlush(*(_QWORD *)(v27 + 48), 2);
                        *(_DWORD *)(v27 + 40) = *(_DWORD *)(v27 + 112) == 0;
                      }
                      continue;
                    }
                    goto LABEL_46;
                  }
                }
                if ( (v23 & 7) != 0 )
                {
                  v31 = *((_QWORD *)v21[1] + 3);
                  v21[1] = (struct CIDLNode *)v31;
                  if ( v31 )
                  {
                    v21[2] = (struct CIDLNode *)(v31 + 40);
                    v21[3] = 0LL;
                    if ( (v23 & 1) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFE;
                    }
                    else if ( (v23 & 3) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFC;
                    }
LABEL_46:
                    v22 = v21[1];
                    if ( !v22 )
                      break;
                    goto LABEL_25;
                  }
                  v32 = v23 & 0xFFFFFFF8;
                  *(_DWORD *)v21 = v32;
                  if ( (v32 & 8) == 0 || (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v21 + 4), v21 + 1) )
                    goto LABEL_46;
                }
                else
                {
                  if ( (v23 & 8) == 0 )
                    goto LABEL_46;
                  if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v21 + 4), v21 + 1) )
                  {
                    *(_DWORD *)v21 &= ~8u;
                    goto LABEL_46;
                  }
                }
                v21[2] = (struct CIDLNode *)((char *)v21[1] + 40);
                v21[3] = 0LL;
                goto LABEL_46;
              }
              break;
            }
            v33 = v21[4];
            if ( v33 )
            {
              g_pfn_DPA_DestroyCallback(v33, CQueueItem::AppliesTo, 0LL);
              v21[4] = 0LL;
              DPA_Destroy(0LL);
              v21[4] = 0LL;
            }
            CZeroInitNew::operator delete(v21, (const struct std::nothrow_t *)0x28);
          }
        }
      }
LABEL_50:
      v9 = 1;
    }
    if ( v9 )
    {
      v34 = *v40;
      v35 = 0LL;
      if ( *v40 )
      {
        while ( v34 != v11 )
        {
          v35 = v34;
          v34 = (__int64 *)*v34;
          if ( !v34 )
            goto LABEL_62;
        }
        v36 = (__int64 *)*v11;
        if ( v35 )
          *v35 = (__int64)v36;
        else
          *v40 = v36;
        *v11 = 0LL;
        if ( v34 )
        {
          v34[1] = (__int64)&CRegisteredClient::`vftable';
          CCollapsingClient::~CCollapsingClient((CCollapsingClient *)(v34 + 1));
          CZeroInitNew::operator delete(v34, (const struct std::nothrow_t *)0x70);
        }
      }
    }
  }
LABEL_62:
  v37 = (HWND *)v41;
  *((_DWORD *)v41 + 24) = 1;
  SetTimer(v37[3], 2uLL, 0x1F4u, 0LL);
LABEL_63:
  v38 = *((_DWORD *)v37 + 34);
  if ( v38 )
  {
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt((CEventSinkContainer *)(v37 + 16), v8, a3, &v41) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 32LL))(v41);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
      }
      ++v8;
    }
    while ( v8 < v38 );
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_SHChangeNotify_Deregister_NotifyThread_Stop);
  return v9;
}
