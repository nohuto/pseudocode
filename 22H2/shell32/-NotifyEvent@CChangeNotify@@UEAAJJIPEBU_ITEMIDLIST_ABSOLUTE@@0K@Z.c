/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0
 * Callers:
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18007D0A0 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18007EFA0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18001B634 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     IconCacheHandleAssociationChanged @ 0x180046D64 (IconCacheHandleAssociationChanged.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18007543C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180075510 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180076C04 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800787AC (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180078BA0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180078F48 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180079F2C (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18007B050 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C35C (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4E0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x18007F7F0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     InvalidateFileClassAndHandler @ 0x1800B00A0 (InvalidateFileClassAndHandler.c)
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B8588 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800D08FC (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     PurgeSystemIcon @ 0x18010A770 (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18029C0F8 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802A0870 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802A1A90 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x1802A1B60 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1802A1E80 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     SHHandleUpdateImage @ 0x1802A2920 (SHHandleUpdateImage.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        unsigned int a6)
{
  bool v6; // zf
  CChangeNotify *v7; // r12
  int v8; // esi
  unsigned int v9; // edi
  const ITEMIDLIST *v10; // r13
  struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  unsigned int *v12; // rax
  struct _ITEMIDLIST_ABSOLUTE **v13; // r8
  unsigned int *v14; // r14
  const ITEMIDLIST *v15; // rdx
  unsigned int v16; // r8d
  __int64 cb; // rcx
  size_t v18; // rdi
  void *v19; // rbx
  size_t v20; // rsi
  int v21; // eax
  int v22; // edx
  _QWORD *v23; // rbx
  struct CIDLNode **v24; // rsi
  struct CIDLNode *v25; // rdi
  int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdi
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rbx
  int *v31; // rax
  int v32; // ecx
  int *v33; // rax
  int v34; // r14d
  int v35; // r14d
  __int64 v36; // r12
  struct _ITEMIDLIST_RELATIVE **v37; // rsi
  int v38; // ecx
  const struct _ITEMIDLIST_RELATIVE *v39; // r15
  const struct _ITEMIDLIST_RELATIVE *v40; // r13
  int v41; // r15d
  struct IShellFolder *v42; // rcx
  int v43; // eax
  int v44; // ecx
  struct CIDLNode *v45; // rax
  struct _DPA *v46; // rcx
  int *v48; // rax
  int v49; // ecx
  struct _DPA *v50; // rcx
  int v51; // edx
  int v52; // edx
  __int64 v53; // r10
  __int64 v54; // r8
  int inserted; // esi
  __int64 v56; // rcx
  const struct _ITEMIDLIST_RELATIVE *v57; // r15
  const struct _ITEMIDLIST_RELATIVE *v58; // r13
  unsigned int v59; // ecx
  struct _DSA *v60; // rax
  _DWORD *v61; // rax
  int *v63; // rax
  int v64; // r9d
  __int64 v65; // rcx
  unsigned int *v66; // rdx
  const struct _ITEMIDLIST_RELATIVE *v67; // rcx
  unsigned int *v68; // rdx
  int v69; // eax
  struct _ITEMIDLIST_ABSOLUTE **v70; // r8
  HWND DesktopWindow; // rbx
  int updated; // eax
  struct CIDLNode *v73; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v74; // r8
  CIDLMatchMany *v75; // rbx
  int v76; // [rsp+38h] [rbp-99h]
  int v77; // [rsp+3Ch] [rbp-95h]
  const struct _ITEMIDLIST_RELATIVE *Size; // [rsp+48h] [rbp-89h]
  unsigned int Sizea; // [rsp+48h] [rbp-89h]
  unsigned int Sizeb; // [rsp+48h] [rbp-89h]
  int v82; // [rsp+50h] [rbp-81h]
  void *v84; // [rsp+58h] [rbp-79h] BYREF
  unsigned int *v85; // [rsp+60h] [rbp-71h]
  struct _ITEMIDLIST_ABSOLUTE *v86; // [rsp+68h] [rbp-69h]
  struct CIDLNode **v87; // [rsp+70h] [rbp-61h]
  const ITEMIDLIST *v88; // [rsp+78h] [rbp-59h]
  CChangeNotify *v89; // [rsp+80h] [rbp-51h]
  CIDLMatchMany *v90; // [rsp+88h] [rbp-49h] BYREF
  __int64 v91; // [rsp+90h] [rbp-41h] BYREF
  LPMALLOC ppMalloc; // [rsp+98h] [rbp-39h] BYREF
  void *ppv; // [rsp+A0h] [rbp-31h] BYREF
  _DWORD pitem[2]; // [rsp+A8h] [rbp-29h] BYREF
  __int128 v95; // [rsp+B0h] [rbp-21h]
  unsigned int v96; // [rsp+C0h] [rbp-11h]
  int v97; // [rsp+C4h] [rbp-Dh]
  struct IShellFolder *v98; // [rsp+C8h] [rbp-9h] BYREF

  v6 = *((_DWORD *)this + 34) == 0;
  v7 = this;
  v8 = a2;
  v9 = a3;
  v10 = a4;
  v11 = pidl;
  v86 = pidl;
  v88 = a4;
  v89 = this;
  if ( !v6 )
  {
    v97 = 0;
    pitem[0] = a2;
    pitem[1] = a3;
    v96 = a6;
    v95 = 0LL;
    if ( a4 )
      *(_QWORD *)&v95 = ILClone(a4);
    if ( pidl )
      *((_QWORD *)&v95 + 1) = ILClone((LPCITEMIDLIST)pidl);
    v60 = (struct _DSA *)*((_QWORD *)v7 + 21);
    if ( (v60 || (v60 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v7 + 21) = v60) != 0LL))
      && DSA_InsertItem(v60, 0x7FFFFFFF, pitem) != -1 )
    {
      v61 = (_DWORD *)*((_QWORD *)v7 + 21);
      if ( v61 && *v61 == 1 )
        PostMessageW(*((HWND *)v7 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v9 & 0x8000) == 0 )
  {
    if ( !v8 )
      goto LABEL_91;
    if ( (v8 & 0x600) != 0 )
      IsILShared((const struct _ITEMIDLIST_ABSOLUTE *)v10, a2);
    v12 = (unsigned int *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v85 = v12;
    v14 = v12;
    if ( v12 )
    {
      *v12 = v8;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      v12[6] = a6;
      v12[7] = v9;
      v12[8] = 1;
    }
    else
    {
      v14 = 0LL;
      v85 = 0LL;
    }
    if ( v14 )
    {
      if ( v10 )
      {
        v15 = v10;
        v16 = 2;
        do
        {
          cb = v15->mkid.cb;
          if ( !(_WORD)cb )
            break;
          v16 += cb;
          v15 = (const ITEMIDLIST *)((char *)v15 + cb);
        }
        while ( v15 );
        v18 = v16;
        v19 = CoTaskMemAlloc(v16);
        if ( v19 )
        {
          v20 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v20 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v19);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(v19, 0, v20);
          memcpy_0(v19, v10, v18);
          v8 = a2;
        }
        *((_QWORD *)v14 + 1) = v19;
        if ( !v19 )
          goto LABEL_130;
      }
      v21 = 0;
      if ( pidl )
        v21 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)v14 + 2);
      if ( v21 < 0 )
      {
LABEL_130:
        CNotifyEvent::Release((CNotifyEvent *)v14);
      }
      else
      {
        if ( (v8 & 0xC0581E0) != 0 )
        {
          CChangeNotify::_AddGlobalEvent(v7, (struct CNotifyEvent *)v14);
        }
        else
        {
          this = (CChangeNotify *)*((_QWORD *)v7 + 5);
          if ( this )
          {
            v22 = 7;
            if ( (v14[7] & 0x10000) != 0 )
              v22 = 15;
            if ( (int)CIDLTree::MatchMany(this, v22, (const struct _ITEMIDLIST_RELATIVE *)v10, (CIDLMatchMany **)&v84) >= 0 )
            {
              v23 = v84;
              v24 = (struct CIDLNode **)((char *)v84 + 8);
              v87 = (struct CIDLNode **)((char *)v84 + 8);
LABEL_27:
              v25 = *v24;
              while ( *v24 )
              {
                v26 = *(_DWORD *)v23 & 0x10000001;
                if ( (*(_DWORD *)v23 & 0xF) == 0 && v26 != 268435457 )
                  break;
                if ( v26 == 268435457 )
                {
                  v29 = *((_QWORD *)v25 + 6);
                  *(_DWORD *)v23 &= 0xEFFFFFFE;
LABEL_34:
                  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 24LL))(v29, *v14) )
                    goto LABEL_27;
                  InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v14;
                  _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
                  if ( (*v14 & 0x2381F) != 0
                    && (*v14 & 0xC0581E0) == 0
                    && ((v31 = *(int **)(v29 + 56)) == 0LL ? (v32 = 0) : (v32 = *v31),
                        v32 >= *(_DWORD *)(v29 + 72)
                     || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29)) )
                  {
                    v82 = 1;
                    CNotifyEvent::Release((CNotifyEvent *)v14);
                    v63 = *(int **)(v29 + 56);
                    v64 = v14[6];
                    if ( v63 )
                    {
                      v65 = *v63;
                      if ( (_DWORD)v65 )
                        v64 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 1) + 8 * v65 - 8) + 24LL);
                    }
                    InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                          4096,
                                          *(const struct _ITEMIDLIST_ABSOLUTE **)(v29 + 8),
                                          0LL,
                                          v64,
                                          0);
                  }
                  else
                  {
                    v82 = 0;
                  }
                  if ( !InstanceWithEvent )
                  {
LABEL_112:
                    v23 = v84;
                    goto LABEL_27;
                  }
                  if ( !*(_DWORD *)(v29 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                    CChangeNotify::SuspendResume(
                      *(_QWORD *)(v29 + 48),
                      5u,
                      *(const struct _ITEMIDLIST_ABSOLUTE **)(v29 + 8),
                      1);
                  v33 = *(int **)(v29 + 56);
                  v77 = -1;
                  v76 = 0;
                  if ( v33 )
                    v34 = *v33;
                  else
                    v34 = 0;
                  v35 = v34 - 1;
                  v36 = 8LL * v35;
                  while ( 2 )
                  {
                    if ( v35 < 0 )
                    {
                      if ( !v76 )
                        goto LABEL_97;
LABEL_64:
                      if ( v77 == -1 )
                        goto LABEL_110;
                      CCollapsingClient::_RemoveEvent((HDPA *)v29, v77);
LABEL_97:
                      if ( v82
                        || ((v48 = *(int **)(v29 + 56)) == 0LL ? (v49 = 0) : (v49 = *v48),
                            v49 < 2 * *(_DWORD *)(v29 + 72) - 1) )
                      {
                        v50 = *(struct _DPA **)(v29 + 56);
                        if ( v50 )
                          v51 = *(_DWORD *)v50;
                        else
                          v51 = 0;
                        v52 = v51 - 1;
                        if ( v52 >= 0 )
                        {
                          v53 = v52;
                          v54 = *((_QWORD *)v50 + 1) + 8LL * v52;
                          do
                          {
                            if ( *(_DWORD *)(*(_QWORD *)v54 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                              break;
                            --v52;
                            v54 -= 8LL;
                            --v53;
                          }
                          while ( v53 >= 0 );
                        }
                        inserted = DPA_InsertPtr(v50, v52 + 1, InstanceWithEvent);
                        if ( inserted != -1 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                          v56 = *(_QWORD *)(v29 + 48);
                          *(_DWORD *)(v56 + 100) = 1;
                          SetTimer(*(HWND *)(v56 + 24), 1uLL, 0x1F4u, 0LL);
                          if ( *(_DWORD *)(v29 + 32) )
                          {
                            v69 = *(_DWORD *)(v29 + 64);
                            if ( inserted <= v69 )
                              *(_DWORD *)(v29 + 64) = v69 + 1;
                          }
                          else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0 )
                          {
                            if ( ILIsEqual(*(LPCITEMIDLIST *)(v29 + 8), (LPCITEMIDLIST)InstanceWithEvent[1]) )
                            {
                              *(_DWORD *)(v29 + 32) = 1;
                              *(_DWORD *)(v29 + 64) = inserted;
                            }
                          }
                        }
                      }
                      ++*(_DWORD *)(v29 + 68);
LABEL_110:
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) != 1 )
                      {
                        v14 = v85;
                        v24 = v87;
                        goto LABEL_112;
                      }
                      CoTaskMemFree(InstanceWithEvent[1]);
                      CoTaskMemFree(InstanceWithEvent[2]);
                      CZeroInitNew::operator delete(InstanceWithEvent, (const struct std::nothrow_t *)0x28);
                      v23 = v84;
                      v14 = v85;
                      v24 = v87;
                      goto LABEL_27;
                    }
                    v37 = *(struct _ITEMIDLIST_RELATIVE ***)(v36 + *(_QWORD *)(*(_QWORD *)(v29 + 56) + 8LL));
                    if ( InstanceWithEvent == v37 )
                    {
                      v43 = 1;
                      v77 = v35;
                      v76 = 1;
                      goto LABEL_63;
                    }
                    v38 = *(_DWORD *)InstanceWithEvent;
                    if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0 || ((v38 ^ *(_DWORD *)v37) & 0x7FFFFFFF) != 0 )
                      goto LABEL_60;
                    v39 = InstanceWithEvent[1];
                    v40 = v37[1];
                    Size = v39;
                    if ( v39 && v40 )
                    {
                      if ( (v38 & 0xC0581E0) != 0 )
                      {
                        Sizea = ILGetSizeAndDepth(v39, 0LL);
                        if ( Sizea != (unsigned int)ILGetSizeAndDepth(v40, v66) || memcmp_0(v39, v40, Sizea) )
                          goto LABEL_60;
                      }
                      else
                      {
                        v98 = 0LL;
                        v41 = STORAGE_SHGetDesktopFolderWorker(&v98);
                        if ( v41 >= 0 )
                          v41 = SHCompareIDs(v98, 0x10000000LL, Size, v40, 0LL);
                        v42 = v98;
                        if ( v98 )
                        {
                          v98 = 0LL;
                          ((void (__fastcall *)(struct IShellFolder *))v42->lpVtbl->Release)(v42);
                        }
                        if ( v41 )
                        {
LABEL_60:
                          if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                                     (const signed __int32 *)InstanceWithEvent,
                                                                                     0x1Au)) != 0
                            && *(_DWORD *)v37 == 4096
                            && ILIsParentIncludingHidden(v37[1], InstanceWithEvent[1], 1) )
                          {
                            v43 = 1;
                            v77 = -1;
                            v76 = 1;
                          }
                          else
                          {
                            v43 = v76;
                          }
                          goto LABEL_63;
                        }
                      }
                    }
                    else if ( v39 != v40 )
                    {
                      goto LABEL_60;
                    }
                    v57 = InstanceWithEvent[2];
                    v58 = v37[2];
                    if ( v57 && v58 )
                    {
                      v67 = InstanceWithEvent[2];
                      if ( (*(_DWORD *)v37 & 0xC0581E0) != 0 )
                      {
                        Sizeb = ILGetSizeAndDepth(v67, 0LL);
                        if ( Sizeb != (unsigned int)ILGetSizeAndDepth(v58, v68) || memcmp_0(v57, v58, Sizeb) )
                          goto LABEL_60;
                      }
                      else if ( !ILIsEqual((LPCITEMIDLIST)v67, (LPCITEMIDLIST)v37[2]) )
                      {
                        goto LABEL_60;
                      }
                    }
                    else if ( v57 != v58 )
                    {
                      goto LABEL_60;
                    }
                    v43 = 1;
                    v77 = v35;
                    v76 = 1;
LABEL_63:
                    --v35;
                    v36 -= 8LL;
                    if ( v43 )
                      goto LABEL_64;
                    continue;
                  }
                }
                v27 = (__int64 *)v23[3];
                if ( (v27 || (v27 = (__int64 *)v23[2]) != 0LL) && (v28 = *v27, (v23[3] = v28) != 0LL) )
                {
                  if ( (*(_DWORD *)(v28 + 8) & *(_DWORD *)v23) != 0 )
                  {
                    v29 = *(_QWORD *)(v28 + 16);
                    goto LABEL_34;
                  }
                }
                else
                {
                  v44 = *(_DWORD *)v23;
                  if ( (*(_DWORD *)v23 & 7) == 0 )
                  {
                    if ( (v44 & 8) == 0 )
                      goto LABEL_71;
                    if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v23 + 4), v24) )
                    {
                      *(_DWORD *)v23 &= ~8u;
                      goto LABEL_71;
                    }
LABEL_136:
                    v23[2] = (char *)*v24 + 40;
                    v23[3] = 0LL;
                    goto LABEL_71;
                  }
                  v45 = (struct CIDLNode *)*((_QWORD *)*v24 + 3);
                  *v24 = v45;
                  if ( v45 )
                  {
                    v23[3] = 0LL;
                    v23[2] = (char *)v45 + 40;
                    if ( (v44 & 1) != 0 )
                    {
                      *(_DWORD *)v23 = v44 & 0xFFFFFFFE;
                    }
                    else if ( (v44 & 3) != 0 )
                    {
                      *(_DWORD *)v23 = v44 & 0xFFFFFFFC;
                    }
                    goto LABEL_71;
                  }
                  v59 = v44 & 0xFFFFFFF8;
                  *(_DWORD *)v23 = v59;
                  if ( (v59 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v23 + 4), v24) )
                    goto LABEL_136;
                }
LABEL_71:
                v25 = *v24;
              }
              v46 = (struct _DPA *)v23[4];
              if ( v46 )
              {
                g_pfn_DPA_DestroyCallback(v46, CQueueItem::AppliesTo, 0LL);
                v23[4] = 0LL;
                DPA_Destroy(0LL);
                v23[4] = 0LL;
              }
              CZeroInitNew::operator delete(v23, (const struct std::nothrow_t *)0x28);
              v8 = a2;
              v10 = v88;
              v7 = v89;
            }
          }
          if ( v86 )
            CChangeNotify::_MatchAndNotify(v7, v86, (struct CNotifyEvent *)v14);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v14 + 1));
          CoTaskMemFree(*((LPVOID *)v14 + 2));
          CZeroInitNew::operator delete(v14, (const struct std::nothrow_t *)0x28);
        }
        v11 = v86;
      }
      v9 = a3;
    }
    LOBYTE(this) = (v8 & 0x2381F) != 0;
    if ( ((unsigned __int8)this & ((v8 & 0x80001000) == 0)) != 0 )
    {
      CChangeNotify::_ResetRelatedInterrupts(v7, (const struct _ITEMIDLIST_ABSOLUTE *)v10, v13);
      if ( v11 )
        CChangeNotify::_ResetRelatedInterrupts(v7, v11, v70);
    }
  }
  if ( v8 )
  {
    if ( (v9 & 0x4000) != 0 )
      goto LABEL_182;
    if ( v8 == 0x8000000 )
    {
      InvalidateFileClassAndHandler(this);
      IconCacheHandleAssociationChanged();
      DesktopWindow = GetDesktopWindow();
      if ( IsWindow(DesktopWindow) )
        PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
      goto LABEL_87;
    }
    if ( v8 != 0x8000 )
    {
LABEL_182:
      if ( v8 == 0x4000000 && v10 && *(_DWORD *)v10->mkid.abID == 12 )
        CChangeNotify::UpdateSpecialAlias(v7, *(_DWORD *)&v10[2].mkid.cb);
      goto LABEL_87;
    }
    if ( v11 )
    {
      updated = SHHandleUpdateImage((LPCITEMIDLIST)v11);
    }
    else
    {
      if ( !v10 )
      {
LABEL_87:
        if ( (v8 & 0x3000) != 0
          && *((_QWORD *)v7 + 5)
          && SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          CChangeNotify::_RefreshAliasesForLocation(v7, (struct IUnknown *)ppv, 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_91;
      }
      updated = *(_DWORD *)v10->mkid.abID;
    }
    if ( updated != -1 )
      PurgeSystemIcon(updated);
    goto LABEL_87;
  }
LABEL_91:
  if ( (v9 & 0x1000) != 0 )
  {
    if ( (v9 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush((__int64)v7, 5);
    else
      CChangeNotify::_FlushAll(v7, 1);
  }
  if ( (v9 & 0x20000) != 0 )
  {
    v73 = (struct CIDLNode *)*((_QWORD *)v7 + 6);
    if ( v73 )
    {
      if ( (int)CIDLTree::MatchMany(v73, 8, 0LL, &v90) >= 0 )
      {
        v75 = v90;
        while ( !(unsigned int)CIDLMatchMany::Next(v75, &v91, v74) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v91 + 56LL))(v91, 4LL);
        if ( v75 )
          CIDLMatchMany::`scalar deleting destructor'(v75);
      }
    }
  }
  return 0LL;
}
