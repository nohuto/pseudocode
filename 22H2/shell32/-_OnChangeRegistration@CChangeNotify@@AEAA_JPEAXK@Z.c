/*
 * XREFs of ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180079430
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180022728 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x180078EAC (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180078F48 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18007B480 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18007E080 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180080100 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800B63A0 (DPA_Create.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800B7630 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180112FC4 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1802A0354 (-GetSinkAt@CEventSinkContainer@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CChangeNotify::_OnChangeRegistration(CChangeNotify *this, void *a2, unsigned int a3)
{
  CChangeNotify *v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  CHANGEREGISTER *v6; // rax
  const struct _GUID *v7; // r8
  CHANGEREGISTER *v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rax
  ITEMIDLIST *v11; // rdi
  int v12; // r15d
  int v13; // r13d
  char *v14; // rax
  struct CIDLNode *v15; // rcx
  char *v16; // r12
  char *v17; // rbx
  DWORD *v18; // rdx
  ITEMIDLIST *v19; // rax
  HWND v20; // rax
  int v21; // ecx
  HDPA v22; // rax
  unsigned int v23; // r13d
  void *v24; // rcx
  int v25; // eax
  void *v26; // rdi
  size_t v27; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v28; // r13
  int v29; // eax
  CChangeNotify *v30; // r15
  char **v31; // rdx
  char *v32; // rax
  int v33; // r12d
  struct IBindCtx *v34; // r8
  HWND v35; // rdi
  __int64 i; // rbx
  int v37; // ecx
  int v38; // eax
  __int64 *v39; // rbx
  __int64 v40; // rbx
  __int64 v41; // rbx
  int v42; // eax
  struct _ITEMIDLIST_ABSOLUTE *v43; // r14
  __int64 v44; // rax
  unsigned int v45; // ecx
  struct _DPA *v46; // rcx
  unsigned int v47; // ebx
  HWND *v49; // [rsp+20h] [rbp-98h]
  __int16 v50; // [rsp+40h] [rbp-78h]
  unsigned int v51; // [rsp+44h] [rbp-74h]
  void *v52; // [rsp+48h] [rbp-70h] BYREF
  CChangeNotify *v53; // [rsp+50h] [rbp-68h]
  int v54; // [rsp+58h] [rbp-60h]
  int v55; // [rsp+5Ch] [rbp-5Ch]
  void *Src; // [rsp+60h] [rbp-58h] BYREF
  HWND hWnd[2]; // [rsp+68h] [rbp-50h] BYREF

  v3 = this;
  v53 = this;
  v4 = 0;
  v5 = 0LL;
  v6 = (CHANGEREGISTER *)SHLockSharedEx(a2, a3, 1LL);
  v8 = v6;
  if ( v6 )
  {
    if ( !(unsigned int)CHANGEREGISTER::IsValid(v6) )
    {
LABEL_55:
      SHUnlockShared(v8);
      goto LABEL_56;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v49 = hWnd;
      McGenEventWrite_EtwEventWriteTransfer(v9, &Shell32_SHChangeNotify_Register_NotifyThread_Start);
    }
    hWnd[0] = (HWND)*((int *)v8 + 3);
    v10 = *((unsigned int *)v8 + 9);
    if ( (_DWORD)v10 )
      v11 = (ITEMIDLIST *)((char *)v8 + v10);
    else
      v11 = 0LL;
    v12 = *((_DWORD *)v8 + 8);
    LODWORD(v52) = *((_DWORD *)v8 + 7);
    v13 = *((_DWORD *)v8 + 6);
    v50 = v13;
    v55 = *((_DWORD *)v8 + 5);
    v54 = *((_DWORD *)v8 + 4);
    v14 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      v17 = v14 + 8;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_DWORD *)v14 + 6) = 0;
      *((_QWORD *)v14 + 5) = 0LL;
      *((_DWORD *)v14 + 12) = 0;
      *((_QWORD *)v14 + 7) = 0LL;
      *((_QWORD *)v14 + 8) = 0LL;
      *((_QWORD *)v14 + 9) = 0LL;
      *((_DWORD *)v14 + 20) = 0;
      *((_QWORD *)v14 + 1) = &CRegisteredClient::`vftable';
      *((_DWORD *)v14 + 23) = 0;
      v18 = (DWORD *)(v14 + 96);
      *((_DWORD *)v14 + 24) = 0;
      *((_DWORD *)v14 + 25) = 0;
      *((_DWORD *)v14 + 27) = 0;
      v51 = 3;
      if ( !v11 || v12 )
        v51 = 7;
      v19 = (ITEMIDLIST *)&c_idlDesktop;
      if ( v11 )
        v19 = v11;
      Src = v19;
      v20 = hWnd[0];
      *((HWND *)v17 + 3) = hWnd[0];
      *((_DWORD *)v17 + 24) = v54;
      *((_DWORD *)v17 + 20) = v55;
      GetWindowThreadProcessId(v20, v18);
      *((_DWORD *)v17 + 23) = v13;
      *((_DWORD *)v17 + 21) = v13 & 1;
      *((_DWORD *)v17 + 4) = (_DWORD)v52;
      *((_QWORD *)v17 + 6) = v53;
      *((_DWORD *)v17 + 9) = v12;
      v21 = 20;
      if ( !v12 )
        v21 = 10;
      *((_DWORD *)v17 + 18) = v21;
      v22 = g_pfn_DPA_Create(v21 + 1);
      *((_QWORD *)v17 + 7) = v22;
      if ( v22 )
      {
        if ( Src )
        {
          v52 = 0LL;
          v23 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Src, 0LL);
          v25 = CTCoAllocPolicy::Alloc(v24, 1u, v23, &v52);
          v26 = v52;
          if ( v25 < 0 )
          {
            v28 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
          }
          else
          {
            v27 = v23;
            v28 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
            memcpy_0(v52, Src, v27);
          }
          *((_QWORD *)v17 + 1) = v26;
          if ( v26 )
          {
            if ( !v12 || (v29 = 1, (v50 & 0x1000) == 0) )
              v29 = 0;
            LODWORD(v49) = v29;
            v30 = v53;
            if ( (unsigned int)CChangeNotify::AddClient(v53, v51, v28, v17 + 84, v49, 1, v17) )
            {
              v31 = (char **)((char *)v30 + 72);
              v32 = (char *)*((_QWORD *)v30 + 9);
              if ( (v50 & 0x2000) != 0 )
              {
                *(_QWORD *)v16 = v32;
              }
              else
              {
                for ( ; v32; v32 = *(char **)v32 )
                  v31 = (char **)v32;
              }
              *v31 = v16;
              v33 = *((_DWORD *)v17 + 9);
              v15 = (struct CIDLNode *)*((_QWORD *)v30 + 7);
              if ( v15 && (int)CIDLTree::MatchMany(v15, 7, v28, (CIDLMatchMany **)hWnd) >= 0 )
              {
                v35 = hWnd[0];
LABEL_28:
                for ( i = *((_QWORD *)v35 + 1); i; i = *((_QWORD *)v35 + 1) )
                {
                  v37 = *(_DWORD *)v35;
                  v38 = *(_DWORD *)v35 & 0x10000001;
                  if ( (*(_DWORD *)v35 & 0xF) == 0 && v38 != 268435457 )
                    break;
                  if ( v38 == 268435457 )
                  {
                    v41 = *(_QWORD *)(i + 48);
                    *(_DWORD *)v35 = v37 & 0xEFFFFFFE;
                    goto LABEL_35;
                  }
                  v39 = (__int64 *)*((_QWORD *)v35 + 3);
                  if ( (v39 || (v39 = (__int64 *)*((_QWORD *)v35 + 2)) != 0LL)
                    && (v40 = *v39, (*((_QWORD *)v35 + 3) = v40) != 0LL) )
                  {
                    if ( (v37 & *(_DWORD *)(v40 + 8)) != 0 )
                    {
                      v41 = *(_QWORD *)(v40 + 16);
LABEL_35:
                      *(_DWORD *)(v41 + 40) = 0;
                      if ( (*(_BYTE *)(v41 + 104) & 1) != 0 )
                      {
                        v42 = *(_DWORD *)(v41 + 80);
                        if ( !v42 )
                        {
                          v42 = 2
                              - ((SHGetAttributesWithBindCtx(
                                    0LL,
                                    *(const struct _ITEMIDLIST_RELATIVE **)(v41 + 8),
                                    v34,
                                    0x40000000u) & 0x40000000) != 0);
                          *(_DWORD *)(v41 + 80) = v42;
                        }
                        if ( v42 == 1 )
                        {
                          Src = 0LL;
                          v43 = TranslateAliasWithEvent(
                                  0,
                                  v28,
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v41 + 88),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v41 + 8));
                          Src = 0LL;
                          CoTaskMemFree(0LL);
                          Src = v43;
                          if ( v43 )
                            CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v41 + 48), v43, v33, 0LL);
                          CoTaskMemFree(v43);
                        }
                      }
                      ++*(_DWORD *)(v41 + 84);
                      goto LABEL_28;
                    }
                  }
                  else
                  {
                    if ( (v37 & 7) == 0 )
                    {
                      if ( (v37 & 8) == 0 )
                        continue;
                      if ( (unsigned int)CIDLTreeTraversor::Next(
                                           (CIDLTreeTraversor *)(v35 + 8),
                                           (struct CIDLNode **)v35 + 1) )
                      {
                        *(_DWORD *)v35 &= ~8u;
                        continue;
                      }
LABEL_71:
                      *((_QWORD *)v35 + 2) = *((_QWORD *)v35 + 1) + 40LL;
                      *((_QWORD *)v35 + 3) = 0LL;
                      continue;
                    }
                    v44 = *(_QWORD *)(*((_QWORD *)v35 + 1) + 24LL);
                    *((_QWORD *)v35 + 1) = v44;
                    if ( v44 )
                    {
                      *((_QWORD *)v35 + 2) = v44 + 40;
                      *((_QWORD *)v35 + 3) = 0LL;
                      if ( (v37 & 1) != 0 )
                      {
                        *(_DWORD *)v35 = v37 & 0xFFFFFFFE;
                      }
                      else if ( (v37 & 3) != 0 )
                      {
                        *(_DWORD *)v35 = v37 & 0xFFFFFFFC;
                      }
                      continue;
                    }
                    v45 = v37 & 0xFFFFFFF8;
                    *(_DWORD *)v35 = v45;
                    if ( (v45 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next(
                                          (CIDLTreeTraversor *)(v35 + 8),
                                          (struct CIDLNode **)v35 + 1) )
                    {
                      goto LABEL_71;
                    }
                  }
                }
                v46 = (struct _DPA *)*((_QWORD *)v35 + 4);
                if ( v46 )
                {
                  g_pfn_DPA_DestroyCallback(v46, CQueueItem::AppliesTo, 0LL);
                  *((_QWORD *)v35 + 4) = 0LL;
                  DPA_Destroy(0LL);
                  *((_QWORD *)v35 + 4) = 0LL;
                }
                CZeroInitNew::operator delete(v35, (const struct std::nothrow_t *)0x28);
              }
              v5 = *((unsigned int *)v8 + 5);
              goto LABEL_52;
            }
          }
        }
        else
        {
          *((_QWORD *)v17 + 1) = 0LL;
        }
      }
      CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v16);
    }
LABEL_52:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v15,
        &Shell32_SHChangeNotify_Register_NotifyThread_Stop,
        *((unsigned int *)v8 + 5),
        *((unsigned int *)v8 + 3));
    v3 = v53;
    goto LABEL_55;
  }
LABEL_56:
  v47 = *((_DWORD *)v3 + 34);
  if ( v47 )
  {
    do
    {
      if ( (int)CEventSinkContainer::GetSinkAt((CChangeNotify *)((char *)v3 + 128), v4, v7, &Src) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 32LL))(Src);
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
      }
      ++v4;
    }
    while ( v4 < v47 );
  }
  return v5;
}
