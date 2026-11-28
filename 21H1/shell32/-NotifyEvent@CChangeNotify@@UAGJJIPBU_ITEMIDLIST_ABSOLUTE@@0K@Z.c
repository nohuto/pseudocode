/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z @ 0x6993E634 (-_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9 (-Release@CNotifyEvent@@QAEKXZ.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z @ 0x6993F9AC (-MatchMany@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAVCIDLMatchMany@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD (-_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z @ 0x69940E60 (-_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6995E22E (-_ResetRelatedInterrupts@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     _StateRepoNewMenuCache_RebuildCacheAsync@0 @ 0x69966AE0 (_StateRepoNewMenuCache_RebuildCacheAsync@0.c)
 *     _FlushFileClass@0 @ 0x69968BB8 (_FlushFileClass@0.c)
 *     ?FlushFileHandlerExclusive@@YGX_N@Z @ 0x6996952C (-FlushFileHandlerExclusive@@YGX_N@Z.c)
 *     ??_GCNotifyEvent@@AAEPAXI@Z @ 0x6996D266 (--_GCNotifyEvent@@AAEPAXI@Z.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x69970CA2 (-s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YGXH@Z @ 0x69AA617E (-_BlindPurgeSystemIcon@@YGXH@Z.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 *     ?IsILShared@@YGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69AB39F0 (-IsILShared@@YGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QAEXH@Z @ 0x69AB45E7 (-UpdateSpecialAlias@CChangeNotify@@QAEXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YGHPAUNOTIFYCALLBACKINFO@@PAX@Z @ 0x69AB4690 (-_ClearNotificationCallbackInfo@@YGHPAUNOTIFYCALLBACKINFO@@PAX@Z.c)
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 *     _SHHandleUpdateImage@4 @ 0x69AB50B0 (_SHHandleUpdateImage@4.c)
 */

int __stdcall CChangeNotify::NotifyEvent(
        HWND *this,
        int a2,
        unsigned int a3,
        ITEMIDLIST *pidl,
        const ITEMIDLIST *a5,
        unsigned int a6)
{
  const ITEMIDLIST *v6; // ecx
  int v7; // eax
  CChangeNotify *v8; // ebx
  const struct _ITEMIDLIST_RELATIVE *v9; // esi
  bool v10; // zf
  LPITEMIDLIST v11; // eax
  HDSA v12; // eax
  _DWORD *v13; // eax
  __int16 v14; // cx
  CNotifyEvent *v15; // eax
  CNotifyEvent *v16; // ebx
  int v17; // edi
  ITEMIDLIST *v18; // ecx
  int v19; // ebx
  int cb; // eax
  void *v21; // esi
  CChangeNotify *v22; // eax
  CIDLNode *v23; // ecx
  unsigned int v24; // edi
  struct CIDLNode *v25; // ebx
  unsigned int *v26; // eax
  unsigned int *v27; // esi
  unsigned int v28; // ecx
  struct CIDLNode **v29; // edi
  struct CIDLNode *v30; // ebx
  unsigned int v31; // ecx
  int v32; // eax
  unsigned int *v33; // ebx
  unsigned int v34; // ebx
  int v35; // ebx
  struct CIDLNode *v36; // eax
  unsigned int v37; // ecx
  int v38; // eax
  int v39; // eax
  struct _DPA *v40; // eax
  CIDLNode *v41; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v42; // ecx
  CIDLMatchMany *v43; // edi
  struct _ITEMIDLIST_ABSOLUTE **v44; // ecx
  const ITEMIDLIST *v45; // eax
  RTL_SRWLOCK *v46; // eax
  RTL_SRWLOCK *v47; // eax
  HWND DesktopWindow; // esi
  const ITEMIDLIST *v49; // esi
  CNotifyEvent *v50; // edi
  struct CNotifyEvent *InstanceWithEvent; // eax
  int *v52; // eax
  int v53; // eax
  _DWORD *v54; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v55; // edx
  CNotifyEvent *v56; // edi
  signed int v57; // ecx
  LPMALLOC v58; // ecx
  int v59; // eax
  int v60; // eax
  signed int *v61; // eax
  struct _DPA *v62; // edx
  int v63; // ecx
  int v64; // ecx
  unsigned int v65; // edi
  int v66; // edx
  int v67; // ecx
  void *v68; // eax
  signed __int32 v69; // eax
  int updated; // esi
  CIDLNode *v71; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v72; // ecx
  CIDLMatchMany *v73; // edi
  unsigned int v74; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v75; // ecx
  HWND v77; // [esp-10h] [ebp-60h]
  _BYTE v78[12]; // [esp-4h] [ebp-54h]
  size_t v79; // [esp-4h] [ebp-54h]
  int v80; // [esp+0h] [ebp-50h]
  int i; // [esp+10h] [ebp-40h] BYREF
  CNotifyEvent *v82; // [esp+14h] [ebp-3Ch]
  LPCITEMIDLIST pidlExtra; // [esp+18h] [ebp-38h]
  CNotifyEvent *Size; // [esp+1Ch] [ebp-34h]
  CIDLNode **Size_4; // [esp+20h] [ebp-30h]
  void *Src; // [esp+24h] [ebp-2Ch]
  _DWORD p[2]; // [esp+28h] [ebp-28h] BYREF
  LPITEMIDLIST v88; // [esp+30h] [ebp-20h]
  LPITEMIDLIST v89; // [esp+34h] [ebp-1Ch]
  unsigned int v90; // [esp+38h] [ebp-18h]
  struct CIDLNode *v91; // [esp+3Ch] [ebp-14h] BYREF
  LPMALLOC ppMalloc; // [esp+40h] [ebp-10h] BYREF
  void *ppv; // [esp+44h] [ebp-Ch] BYREF
  void *lpMem; // [esp+48h] [ebp-8h] BYREF

  v6 = a5;
  v7 = a2;
  v8 = (CChangeNotify *)this;
  v9 = (const struct _ITEMIDLIST_RELATIVE *)pidl;
  v10 = this[19] == 0;
  Size_4 = (CIDLNode **)this;
  Src = pidl;
  pidlExtra = a5;
  if ( !v10 )
  {
    p[0] = a2;
    v88 = 0;
    v89 = 0;
    p[1] = a3;
    v90 = a6;
    if ( pidl )
    {
      v11 = ILClone(pidl);
      v6 = pidlExtra;
      v88 = v11;
    }
    if ( v6 )
      v89 = ILClone(v6);
    if ( (this[23] || (v12 = DSA_Create(20, 32), (this[23] = (HWND)v12) != 0))
      && CDSA_Base<_tagpropertykey>::AppendItem(p, (int)v6) >= 0 )
    {
      v13 = this[23];
      if ( v13 && *v13 == 1 )
        PostMessageW(this[3], 0x40Au, 0LL, *(LPARAM *)&v78[4]);
    }
    else
    {
      _ClearNotificationCallbackInfo(p, 0);
    }
    v7 = a2;
  }
  v14 = a3;
  if ( (a3 & 0x8000) != 0 )
  {
    v45 = pidlExtra;
    goto LABEL_97;
  }
  if ( !v7 )
    goto LABEL_107;
  if ( (v7 & 0x600) != 0 )
    IsILShared(*(const struct _ITEMIDLIST_ABSOLUTE **)&v78[4], *(int *)&v78[8]);
  v15 = (CNotifyEvent *)operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  v82 = v15;
  if ( v15 )
  {
    *(_DWORD *)v15 = a2;
    *((_DWORD *)v15 + 1) = 0;
    *((_DWORD *)v15 + 2) = 0;
    *((_DWORD *)v15 + 3) = a6;
    *((_DWORD *)v15 + 4) = a3;
    *((_DWORD *)v15 + 5) = 1;
  }
  else
  {
    v16 = 0;
    v82 = 0;
  }
  if ( v16 )
  {
    v17 = 0;
    if ( pidl )
    {
      v18 = pidl;
      v19 = 2;
      do
      {
        cb = v18->mkid.cb;
        if ( !(_WORD)cb )
          break;
        v19 += cb;
        v18 = (ITEMIDLIST *)((char *)v18 + cb);
      }
      while ( v18 );
      *(_DWORD *)v78 = v19;
      v21 = CoTaskMemAlloc(*(SIZE_T *)v78);
      ppv = v21;
      if ( v21 )
      {
        Size = 0;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          Size = (CNotifyEvent *)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
                                   ppMalloc->GetSize,
                                   ppMalloc,
                                   v21);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
            ppMalloc->Release,
            ppMalloc);
        }
        *(_DWORD *)v78 = Size;
        memset(v21, 0, *(size_t *)v78);
        LODWORD(v79) = v19;
        memcpy(v21, Src, v79);
      }
      v16 = v82;
      *((_DWORD *)v82 + 1) = v21;
      v17 = v21 != 0 ? 0 : -2147024882;
      if ( !v21 )
        goto LABEL_35;
      v9 = (const struct _ITEMIDLIST_RELATIVE *)Src;
    }
    if ( pidlExtra )
      v17 = SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)&v78[4], *(struct _ITEMIDLIST_RELATIVE ***)&v78[8]);
    if ( v17 < 0 )
    {
LABEL_35:
      CNotifyEvent::Release(v16);
      goto LABEL_83;
    }
    if ( (a2 & 0xC0581E0) != 0 )
    {
      CChangeNotify::_AddGlobalEvent((CChangeNotify *)Size_4, v16);
LABEL_81:
      if ( !_InterlockedDecrement((volatile signed __int32 *)v16 + 5) )
      {
        CoTaskMemFree(*((LPVOID *)v16 + 1));
        CoTaskMemFree(*((LPVOID *)v16 + 2));
        operator delete(v16, (const struct std::nothrow_t *)0x18);
      }
      goto LABEL_83;
    }
    v22 = (CChangeNotify *)Size_4;
    v23 = Size_4[5];
    if ( !v23 )
    {
LABEL_79:
      v16 = v82;
      if ( pidlExtra )
        CChangeNotify::_MatchAndNotify(v22, (const struct _ITEMIDLIST_ABSOLUTE *)pidlExtra, v82, (int)pidlExtra);
      goto LABEL_81;
    }
    v24 = (*((_DWORD *)v16 + 4) & 0x10000 | 0xE000u) >> 13;
    if ( CIDLNode::GetNode(v23, 0, v9, &v91, (enum IDLDATAF *)&lpMem) >= 0 && ((unsigned int)lpMem & v24) != 0 )
    {
      v25 = v91;
      v24 &= (unsigned int)lpMem | 0x10000008;
    }
    else
    {
      v25 = 0;
      v91 = 0;
    }
    if ( !v25 )
      goto LABEL_78;
    v26 = (unsigned int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
    v27 = v26;
    ppv = v26;
    if ( v26 )
    {
      *v26 = v24;
      v26[1] = (unsigned int)v25;
      v26[2] = 0;
      v26[4] = 0;
      v26[2] = (unsigned int)v25 + 20;
      v26[3] = 0;
    }
    else
    {
      v27 = 0;
    }
    if ( !v27 )
    {
LABEL_78:
      v22 = (CChangeNotify *)Size_4;
      goto LABEL_79;
    }
    if ( (*(_BYTE *)v27 & 8) != 0
      && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v27 + 4), (struct CIDLNode *)v27[1]) < 0 )
    {
      CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v28);
      goto LABEL_78;
    }
LABEL_51:
    v29 = (struct CIDLNode **)(v27 + 1);
    while ( 2 )
    {
      while ( 2 )
      {
        v30 = *v29;
        if ( !*v29 )
        {
LABEL_75:
          v40 = (struct _DPA *)v27[4];
          if ( v40 )
          {
            DPA_DestroyCallback(v40, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
            v27[4] = 0;
            DPA_Destroy(0);
            v27[4] = 0;
          }
          operator delete(v27, (const struct std::nothrow_t *)0x14);
          goto LABEL_78;
        }
        while ( 1 )
        {
          v31 = *v27;
          v32 = *v27 & 0x10000001;
          if ( (*v27 & 0xF) == 0 && v32 != 268435457 )
            goto LABEL_75;
          if ( v32 == 268435457 )
            break;
          v33 = (unsigned int *)v27[3];
          if ( (v33 || (v33 = (unsigned int *)v27[2]) != 0) && (v34 = *v33, (v27[3] = v34) != 0) )
          {
            if ( (v31 & *(_DWORD *)(v34 + 4)) != 0 )
            {
              v35 = *(_DWORD *)(v34 + 8);
              goto LABEL_111;
            }
          }
          else if ( (v31 & 7) != 0 )
          {
            v36 = (struct CIDLNode *)*((_DWORD *)*v29 + 3);
            *v29 = v36;
            if ( v36 )
            {
              v27[3] = 0;
              v27[2] = (unsigned int)v36 + 20;
              if ( (v31 & 1) != 0 )
              {
                *v27 = v31 & 0xFFFFFFFE;
              }
              else if ( (v31 & 3) != 0 )
              {
                *v27 = v31 & 0xFFFFFFFC;
              }
            }
            else
            {
              v37 = v31 & 0xFFFFFFF8;
              *v27 = v37;
              if ( (v37 & 8) != 0 && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v29) )
              {
                v38 = (int)*v29 + 20;
                v27[3] = 0;
                v27[2] = v38;
              }
            }
          }
          else if ( (v31 & 8) != 0 )
          {
            if ( CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v29) )
            {
              *v27 &= ~8u;
            }
            else
            {
              v39 = (int)*v29 + 20;
              v27[3] = 0;
              v27[2] = v39;
            }
          }
          v30 = *v29;
          if ( !*v29 )
            goto LABEL_75;
        }
        v35 = *((_DWORD *)v30 + 6);
        *v27 = v31 & 0xEFFFFFFE;
LABEL_111:
        v29 = (struct CIDLNode **)(v27 + 1);
        if ( !(*(int (__thiscall **)(int, _DWORD))(*(_DWORD *)v35 + 12))(v35, *(_DWORD *)v82) )
          continue;
        break;
      }
      v50 = v82;
      InstanceWithEvent = v82;
      Size = v82;
      _InterlockedIncrement((volatile signed __int32 *)v82 + 5);
      if ( (*(_DWORD *)InstanceWithEvent & 0x2381F) != 0 && (*(_DWORD *)InstanceWithEvent & 0xC0581E0) == 0 )
      {
        v52 = *(int **)(v35 + 32);
        if ( v52 )
          v53 = *v52;
        else
          v53 = 0;
        if ( v53 >= *(_DWORD *)(v35 + 44) )
          goto LABEL_120;
        if ( (*(int (__thiscall **)(int))(*(_DWORD *)v35 + 24))(v35) )
        {
          v50 = v82;
LABEL_120:
          ppv = (void *)1;
          CNotifyEvent::Release(v50);
          v54 = *(_DWORD **)(v35 + 32);
          v55 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)v50 + 3);
          if ( v54 && *v54 )
            v55 = *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_DWORD *)(v54[1] + 4 * *v54 - 4) + 12);
          InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                0,
                                v55,
                                0,
                                *(unsigned int *)&v78[4],
                                *(unsigned int *)&v78[8]);
          Size = InstanceWithEvent;
LABEL_126:
          v29 = (struct CIDLNode **)(v27 + 1);
          if ( !InstanceWithEvent )
            continue;
          v56 = Size;
          if ( !*(_DWORD *)(v35 + 16) && (*(_DWORD *)Size & 0x80001000) == 0x1000 )
            CChangeNotify::SuspendResume(5, *(_DWORD *)(v35 + 4), 1);
          if ( CCollapsingClient::_IsDupe((CCollapsingClient *)v35, v56, &i) )
          {
            if ( i == -1 )
            {
LABEL_165:
              v69 = _InterlockedDecrement((volatile signed __int32 *)v56 + 5);
              v29 = (struct CIDLNode **)(v27 + 1);
              if ( v69 )
                continue;
              CNotifyEvent::`scalar deleting destructor'(Size, v57);
              goto LABEL_51;
            }
            v58 = (LPMALLOC)g_pfn_DPA_DeletePtr(*(HDPA *)(v35 + 32), i);
            ppMalloc = v58;
            if ( v58 )
            {
              if ( *(_DWORD *)(v35 + 16) )
              {
                v59 = *(_DWORD *)(v35 + 36);
                if ( i >= v59 )
                {
                  if ( i == v59 )
                  {
                    *(_DWORD *)(v35 + 36) = 0;
                    *(_DWORD *)(v35 + 16) = 0;
                  }
                }
                else
                {
                  *(_DWORD *)(v35 + 36) = v59 - 1;
                }
                v58 = ppMalloc;
              }
              v60 = *(_DWORD *)(v35 + 40);
              if ( v60 > 0 )
                *(_DWORD *)(v35 + 40) = v60 - 1;
              if ( !_InterlockedDecrement((volatile signed __int32 *)&v58[5]) )
              {
                CoTaskMemFree(v58[1].__vftable);
                CoTaskMemFree(ppMalloc[2].__vftable);
                operator delete(ppMalloc, (const struct std::nothrow_t *)0x18);
              }
            }
          }
          if ( ppv
            || ((v61 = *(signed int **)(v35 + 32)) == 0 ? (v57 = 0) : (v57 = *v61), v57 < 2 * *(_DWORD *)(v35 + 44) - 1) )
          {
            v62 = *(struct _DPA **)(v35 + 32);
            if ( v62 )
              v63 = *(_DWORD *)v62;
            else
              v63 = 0;
            v64 = v63 - 1;
            if ( v64 >= 0 )
            {
              v65 = *((_DWORD *)v56 + 3);
              v66 = *((_DWORD *)v62 + 1) + 4 * v64;
              do
              {
                if ( *(_DWORD *)(*(_DWORD *)v66 + 12) <= v65 )
                  break;
                v66 -= 4;
                --v64;
              }
              while ( v64 >= 0 );
              v56 = Size;
              v62 = *(struct _DPA **)(v35 + 32);
            }
            ppv = (void *)DPA_InsertPtr(v62, v64 + 1, v56);
            if ( ppv != (void *)-1 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v56 + 5);
              v67 = *(_DWORD *)(v35 + 28);
              v77 = *(HWND *)(v67 + 12);
              *(_DWORD *)(v67 + 56) = 1;
              SetTimer(v77, 0x1F400000001uLL, 0, *(TIMERPROC *)&v78[4]);
              if ( !*(_DWORD *)(v35 + 16) )
              {
                if ( (*(_DWORD *)v56 & 0x1000) == 0
                  || !ILIsEqual(*(LPCITEMIDLIST *)(v35 + 4), *((LPCITEMIDLIST *)v56 + 1)) )
                {
                  goto LABEL_164;
                }
                v68 = ppv;
                *(_DWORD *)(v35 + 16) = 1;
                goto LABEL_163;
              }
              v57 = *(_DWORD *)(v35 + 36);
              if ( (int)ppv <= v57 )
              {
                v68 = (void *)(v57 + 1);
LABEL_163:
                *(_DWORD *)(v35 + 36) = v68;
              }
            }
          }
LABEL_164:
          ++*(_DWORD *)(v35 + 40);
          goto LABEL_165;
        }
        InstanceWithEvent = Size;
      }
      break;
    }
    ppv = 0;
    goto LABEL_126;
  }
LABEL_83:
  v8 = (CChangeNotify *)Size_4;
  if ( (a2 & 0x2381F) != 0 && (a2 & 0x80001000) == 0 )
  {
    v41 = Size_4[6];
    if ( v41 && CIDLTree::MatchMany(v41, 7, (struct _ITEMIDLIST_RELATIVE *)Src, (CIDLMatchMany **)&lpMem) >= 0 )
    {
      v43 = (CIDLMatchMany *)lpMem;
      if ( !CIDLMatchMany::Next((CIDLMatchMany *)lpMem, (int *)&ppv, v42) )
      {
        do
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv + 20))(
            *(_DWORD *)(*(_DWORD *)ppv + 20),
            ppv,
            0);
        while ( !CIDLMatchMany::Next(v43, (int *)&ppv, v44) );
      }
      if ( v43 )
      {
        CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v43 + 16);
        if ( *((_DWORD *)v43 + 4) )
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v43 + 16);
        operator delete(v43, (const struct std::nothrow_t *)0x14);
      }
    }
    v45 = pidlExtra;
    if ( !pidlExtra )
      goto LABEL_96;
    CChangeNotify::_ResetRelatedInterrupts(v8, (const struct _ITEMIDLIST_ABSOLUTE *)pidlExtra);
  }
  v45 = pidlExtra;
LABEL_96:
  v14 = a3;
LABEL_97:
  if ( !a2 )
    goto LABEL_107;
  if ( (v14 & 0x4000) != 0 )
    goto LABEL_176;
  if ( a2 == 0x8000000 )
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
    FlushFileClass();
    v46 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    AcquireSRWLockExclusive(v46);
    FlushFileHandlerExclusive(v78[4]);
    v47 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
    ReleaseSRWLockExclusive(v47);
    StateRepoVerbsCache_RebuildCacheAsync();
    StateRepoNewMenuCache_RebuildCacheAsync();
    IconCacheHandleAssociationChanged();
    DesktopWindow = GetDesktopWindow();
    if ( IsWindow(DesktopWindow) )
      PostMessageW(DesktopWindow, 0x45Au, 0LL, *(LPARAM *)&v78[4]);
    goto LABEL_102;
  }
  if ( a2 != 0x8000 )
  {
LABEL_176:
    if ( a2 == 0x4000000 )
    {
      v49 = (const ITEMIDLIST *)Src;
      if ( Src && *(_DWORD *)((char *)Src + 2) == 12 )
        CChangeNotify::UpdateSpecialAlias(v8, *(_DWORD *)((char *)Src + 6));
      goto LABEL_103;
    }
    goto LABEL_102;
  }
  if ( v45 )
  {
    updated = SHHandleUpdateImage(v45);
  }
  else
  {
    v49 = (const ITEMIDLIST *)Src;
    if ( !Src )
      goto LABEL_103;
    updated = *(_DWORD *)((char *)Src + 2);
  }
  if ( updated != -1 && !IsExemptFromPurging(*(int *)&v78[4]) )
    _BlindPurgeSystemIcon(v80);
LABEL_102:
  v49 = (const ITEMIDLIST *)Src;
LABEL_103:
  if ( (a2 & 0x3000) != 0
    && *((_DWORD *)v8 + 5)
    && SHCreateItemFromIDList(v49, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v8, (struct IShellItem *)ppv, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
LABEL_107:
  if ( (a3 & 0x1000) != 0 )
  {
    if ( (a3 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v8, 5);
    else
      CChangeNotify::_FlushAll(v8, 1);
  }
  if ( (a3 & 0x20000) != 0 )
  {
    v71 = (CIDLNode *)*((_DWORD *)v8 + 6);
    if ( v71 )
    {
      if ( CIDLTree::MatchMany(v71, 8, 0, (CIDLMatchMany **)&lpMem) >= 0 )
      {
        v73 = (CIDLMatchMany *)lpMem;
        if ( !CIDLMatchMany::Next((CIDLMatchMany *)lpMem, (int *)&ppv, v72) )
        {
          do
            (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppv + 28))(
              *(_DWORD *)(*(_DWORD *)ppv + 28),
              ppv,
              4);
          while ( !CIDLMatchMany::Next(v73, (int *)&ppv, v75) );
        }
        if ( v73 )
          CIDLMatchMany::`scalar deleting destructor'(v73, v74);
      }
    }
  }
  return 0;
}
