/*
 * XREFs of ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699440A0 (-SuspendChild@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 */

int __thiscall CChangeNotify::SuspendResume(CIDLNode **this, unsigned int a2, struct _ITEMIDLIST_RELATIVE *a3, int a4)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // edx
  CIDLNode **v5; // ebx
  CIDLNode *v6; // ecx
  int v7; // edi
  struct CIDLNode *v8; // ebx
  int *v9; // eax
  int *v10; // esi
  unsigned int v11; // ecx
  int *v12; // edi
  int v13; // edx
  int v14; // eax
  int *v15; // ecx
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  struct _DPA *v22; // ecx
  char *v23; // eax
  struct _DPA *v24; // eax
  int v25; // ebx
  struct CIDLNode *v26; // esi
  void (__thiscall *v27)(_DWORD, int, unsigned int); // ebx
  int *v28; // eax
  int *v29; // edi
  unsigned int v30; // ecx
  int *v31; // ebx
  int v32; // edx
  int v33; // eax
  int *v34; // ecx
  int v35; // ecx
  _DWORD **v36; // edx
  int v37; // ecx
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // eax
  int v41; // eax
  struct _DPA *v42; // eax
  CIDLNode *v43; // ecx
  int v44; // ebx
  struct CIDLNode *v45; // edi
  void (__thiscall *v46)(_DWORD, void *, unsigned int, struct _ITEMIDLIST_RELATIVE *); // esi
  int *v47; // eax
  int *v48; // esi
  unsigned int v49; // ecx
  int *v50; // edi
  int v51; // edx
  int v52; // eax
  int *v53; // ecx
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  unsigned int v58; // ecx
  int v59; // eax
  int v60; // eax
  struct _DPA *v61; // eax
  struct _ITEMIDLIST_ABSOLUTE *v63; // eax
  struct _ITEMIDLIST_ABSOLUTE *v64; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v65; // [esp+0h] [ebp-38h]
  const struct _ITEMIDLIST_ABSOLUTE *v66; // [esp+4h] [ebp-34h]
  struct CIDLNode *v68; // [esp+18h] [ebp-20h] BYREF
  struct CIDLNode *v69; // [esp+1Ch] [ebp-1Ch] BYREF
  void *v70; // [esp+20h] [ebp-18h] BYREF
  struct CIDLNode *v71; // [esp+24h] [ebp-14h] BYREF
  int *v72; // [esp+28h] [ebp-10h] BYREF
  int *v73; // [esp+2Ch] [ebp-Ch] BYREF
  int *v74; // [esp+30h] [ebp-8h] BYREF

  v4 = a3;
  v5 = this;
  v6 = this[6];
  if ( v6 )
  {
    v7 = (a2 & 2) != 0 ? 8 : 1;
    if ( CIDLNode::GetNode(v6, 0, a3, &v68, (enum IDLDATAF *)&v72) >= 0 && ((unsigned int)v72 & v7) != 0 )
    {
      v8 = v68;
      v7 &= (unsigned int)v72 | 0x10000008;
    }
    else
    {
      v8 = 0;
      v68 = 0;
    }
    if ( v8 )
    {
      v9 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      v74 = v9;
      if ( v9 )
      {
        *v9 = v7;
        v9[1] = (int)v8;
        v9[2] = 0;
        v9[4] = 0;
        v9[2] = (int)v8 + 20;
        v9[3] = 0;
      }
      else
      {
        v10 = 0;
      }
      if ( v10 )
      {
        if ( (*(_BYTE *)v10 & 8) != 0
          && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v10 + 4), (struct CIDLNode *)v10[1]) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v10, v11);
        }
        else
        {
          v12 = v10 + 1;
          while ( 2 )
          {
            v13 = *v12;
            if ( *v12 )
            {
              while ( 1 )
              {
                v14 = *v10 & 0x10000001;
                if ( (*v10 & 0xF) == 0 && v14 != 268435457 )
                  goto LABEL_42;
                if ( v14 == 268435457 )
                  break;
                v15 = (int *)v10[3];
                if ( (v15 || (v15 = (int *)v10[2]) != 0) && (v16 = *v15, (v10[3] = v16) != 0) )
                {
                  if ( (*(_DWORD *)(v16 + 4) & *v10) != 0 )
                  {
                    v17 = *(_DWORD *)(v16 + 8);
                    goto LABEL_49;
                  }
                }
                else
                {
                  v18 = *v10;
                  if ( (*v10 & 7) != 0 )
                  {
                    v19 = *(_DWORD *)(*v12 + 12);
                    *v12 = v19;
                    if ( v19 )
                    {
                      v10[3] = 0;
                      v10[2] = v19 + 20;
                      if ( (v18 & 1) != 0 )
                      {
                        *v10 = v18 & 0xFFFFFFFE;
                      }
                      else if ( (v18 & 3) != 0 )
                      {
                        *v10 = v18 & 0xFFFFFFFC;
                      }
                    }
                    else
                    {
                      v20 = v18 & 0xFFFFFFF8;
                      *v10 = v20;
                      if ( (v20 & 8) != 0
                        && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v10 + 4), (struct CIDLNode **)v10 + 1) )
                      {
                        v21 = *v12 + 20;
                        v10[3] = 0;
                        v10[2] = v21;
                      }
                    }
                  }
                  else if ( (v18 & 8) != 0 )
                  {
                    v22 = (struct _DPA *)v10[4];
                    if ( v22 && *(int *)v22 > 0 )
                      v23 = (char *)g_pfn_DPA_DeletePtr(v22, *(_DWORD *)v22 - 1);
                    else
                      v23 = 0;
                    *v12 = (int)v23;
                    if ( v23 )
                    {
                      v10[3] = 0;
                      v10[2] = (int)(v23 + 20);
                    }
                    else
                    {
                      *v10 &= ~8u;
                    }
                  }
                }
                v13 = *v12;
                if ( !*v12 )
                  goto LABEL_42;
              }
              v17 = *(_DWORD *)(v13 + 24);
              *v10 &= 0xEFFFFFFE;
LABEL_49:
              v27 = *(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v17 + 28);
              if ( (char *)v27 == (char *)FileSystemInterruptSource::Suspend )
                FileSystemInterruptSource::Suspend(v17, a2);
              else
                v27(*(_DWORD *)(*(_DWORD *)v17 + 28), v17, a2);
              continue;
            }
            break;
          }
LABEL_42:
          v24 = (struct _DPA *)v10[4];
          if ( v24 )
          {
            DPA_DestroyCallback(v24, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
            v10[4] = 0;
            DPA_Destroy(0);
            v10[4] = 0;
          }
          operator delete(v10, (const struct std::nothrow_t *)0x14);
        }
      }
    }
    v25 = 7;
    if ( CIDLNode::GetNode(this[6], 0, a3, &v69, (enum IDLDATAF *)&v73) >= 0 && ((unsigned __int8)v73 & 7) != 0 )
    {
      v26 = v69;
      v25 = (unsigned __int8)v73 & 7;
    }
    else
    {
      v26 = 0;
      v69 = 0;
    }
    if ( v26 )
    {
      v28 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
      v29 = v28;
      v72 = v28;
      if ( v28 )
      {
        *v28 = v25;
        v28[1] = (int)v26;
        v28[2] = 0;
        v28[4] = 0;
        v28[2] = (int)v26 + 20;
        v28[3] = 0;
      }
      else
      {
        v29 = 0;
      }
      if ( v29 )
      {
        if ( (*(_BYTE *)v29 & 8) != 0
          && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v29 + 4), (struct CIDLNode *)v29[1]) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v29, v30);
        }
        else
        {
          v31 = v29 + 1;
          while ( 2 )
          {
            v32 = *v31;
            if ( *v31 )
            {
              while ( 1 )
              {
                v33 = *v29 & 0x10000001;
                if ( (*v29 & 0xF) == 0 && v33 != 268435457 )
                  goto LABEL_85;
                if ( v33 == 268435457 )
                  break;
                v34 = (int *)v29[3];
                if ( (v34 || (v34 = (int *)v29[2]) != 0) && (v35 = *v34, (v29[3] = v35) != 0) )
                {
                  if ( (*(_DWORD *)(v35 + 4) & *v29) != 0 )
                  {
                    v36 = *(_DWORD ***)(v35 + 8);
                    goto LABEL_95;
                  }
                }
                else
                {
                  v37 = *v29;
                  if ( (*v29 & 7) != 0 )
                  {
                    v38 = *(_DWORD *)(*v31 + 12);
                    *v31 = v38;
                    if ( v38 )
                    {
                      v29[3] = 0;
                      v29[2] = v38 + 20;
                      if ( (v37 & 1) != 0 )
                      {
                        *v29 = v37 & 0xFFFFFFFE;
                      }
                      else if ( (v37 & 3) != 0 )
                      {
                        *v29 = v37 & 0xFFFFFFFC;
                      }
                    }
                    else
                    {
                      v39 = v37 & 0xFFFFFFF8;
                      *v29 = v39;
                      if ( (v39 & 8) != 0
                        && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v29 + 4), (struct CIDLNode **)v29 + 1) )
                      {
                        v40 = *v31 + 20;
                        v29[3] = 0;
                        v29[2] = v40;
                      }
                    }
                  }
                  else if ( (v37 & 8) != 0 )
                  {
                    if ( CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v29 + 4), (struct CIDLNode **)v29 + 1) )
                    {
                      *v29 &= ~8u;
                    }
                    else
                    {
                      v41 = *v31 + 20;
                      v29[3] = 0;
                      v29[2] = v41;
                    }
                  }
                }
                v32 = *v31;
                if ( !*v31 )
                  goto LABEL_85;
              }
              v36 = *(_DWORD ***)(v32 + 24);
              *v29 &= 0xEFFFFFFE;
LABEL_95:
              if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v36)(
                     **v36,
                     v36,
                     &_GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed,
                     &v70) >= 0 )
              {
                v46 = *(void (__thiscall **)(_DWORD, void *, unsigned int, struct _ITEMIDLIST_RELATIVE *))(*(_DWORD *)v70 + 44);
                if ( (char *)v46 == (char *)FileSystemInterruptSource::SuspendChild )
                  FileSystemInterruptSource::SuspendChild(v70, a2, a3);
                else
                  v46(*(_DWORD *)(*(_DWORD *)v70 + 44), v70, a2, a3);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v70 + 8))(*(_DWORD *)(*(_DWORD *)v70 + 8), v70);
              }
              continue;
            }
            break;
          }
LABEL_85:
          v42 = (struct _DPA *)v29[4];
          if ( v42 )
          {
            DPA_DestroyCallback(v42, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
            v29[4] = 0;
            DPA_Destroy(0);
            v29[4] = 0;
          }
          operator delete(v29, (const struct std::nothrow_t *)0x14);
        }
      }
    }
    v5 = this;
    v4 = a3;
  }
  if ( a4 )
  {
    v43 = v5[7];
    if ( v43 )
    {
      v44 = 7;
      if ( CIDLNode::GetNode(v43, 0, v4, &v71, (enum IDLDATAF *)&v74) >= 0 && ((unsigned __int8)v74 & 7) != 0 )
      {
        v45 = v71;
        v44 = (unsigned __int8)v74 & 7;
      }
      else
      {
        v45 = 0;
        v71 = 0;
      }
      if ( v45 )
      {
        v47 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
        v48 = v47;
        v73 = v47;
        if ( v47 )
        {
          *v47 = v44;
          v47[1] = (int)v45;
          v47[2] = 0;
          v47[4] = 0;
          v47[2] = (int)v45 + 20;
          v47[3] = 0;
        }
        else
        {
          v48 = 0;
        }
        if ( v48 )
        {
          if ( (*(_BYTE *)v48 & 8) != 0
            && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v48 + 4), (struct CIDLNode *)v48[1]) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v48, v49);
          }
          else
          {
            v50 = v48 + 1;
            while ( 2 )
            {
              v51 = *v50;
              if ( *v50 )
              {
                while ( 1 )
                {
                  v52 = *v48 & 0x10000001;
                  if ( (*v48 & 0xF) == 0 && v52 != 268435457 )
                    goto LABEL_133;
                  if ( v52 == 268435457 )
                    break;
                  v53 = (int *)v48[3];
                  if ( (v53 || (v53 = (int *)v48[2]) != 0) && (v54 = *v53, (v48[3] = v54) != 0) )
                  {
                    if ( (*(_DWORD *)(v54 + 4) & *v48) != 0 )
                    {
                      v55 = *(_DWORD *)(v54 + 8);
                      goto LABEL_138;
                    }
                  }
                  else
                  {
                    v56 = *v48;
                    if ( (*v48 & 7) != 0 )
                    {
                      v57 = *(_DWORD *)(*v50 + 12);
                      *v50 = v57;
                      if ( v57 )
                      {
                        v48[3] = 0;
                        v48[2] = v57 + 20;
                        if ( (v56 & 1) != 0 )
                        {
                          *v48 = v56 & 0xFFFFFFFE;
                        }
                        else if ( (v56 & 3) != 0 )
                        {
                          *v48 = v56 & 0xFFFFFFFC;
                        }
                      }
                      else
                      {
                        v58 = v56 & 0xFFFFFFF8;
                        *v48 = v58;
                        if ( (v58 & 8) != 0
                          && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v48 + 4), (struct CIDLNode **)v48 + 1) )
                        {
                          v59 = *v50 + 20;
                          v48[3] = 0;
                          v48[2] = v59;
                        }
                      }
                    }
                    else if ( (v56 & 8) != 0 )
                    {
                      if ( CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v48 + 4), (struct CIDLNode **)v48 + 1) )
                      {
                        *v48 &= ~8u;
                      }
                      else
                      {
                        v60 = *v50 + 20;
                        v48[3] = 0;
                        v48[2] = v60;
                      }
                    }
                  }
                  v51 = *v50;
                  if ( !*v50 )
                    goto LABEL_133;
                }
                v55 = *(_DWORD *)(v51 + 24);
                *v48 &= 0xEFFFFFFE;
LABEL_138:
                v63 = TranslateAliasWithEvent(
                        (unsigned __int16 *)a3,
                        0,
                        *(_DWORD *)(v55 + 56),
                        *(const ITEMIDLIST **)(v55 + 4),
                        v65,
                        v66);
                v64 = v63;
                if ( v63 )
                {
                  CChangeNotify::SuspendResume(a2, v63, 0);
                  CoTaskMemFree(v64);
                }
                continue;
              }
              break;
            }
LABEL_133:
            v61 = (struct _DPA *)v48[4];
            if ( v61 )
            {
              DPA_DestroyCallback(v61, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
              v48[4] = 0;
              DPA_Destroy(0);
              v48[4] = 0;
            }
            operator delete(v48, (const struct std::nothrow_t *)0x14);
          }
        }
      }
    }
  }
  return 1;
}
