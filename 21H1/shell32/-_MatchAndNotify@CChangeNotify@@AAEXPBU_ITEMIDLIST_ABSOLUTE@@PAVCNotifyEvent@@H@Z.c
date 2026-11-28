/*
 * XREFs of ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 */

void __thiscall CChangeNotify::_MatchAndNotify(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct CNotifyEvent *a3,
        int a4)
{
  CIDLNode *v4; // ecx
  unsigned int v5; // edi
  struct CIDLNode *v6; // ebx
  unsigned int *v7; // eax
  unsigned int *v8; // esi
  unsigned int v9; // ecx
  unsigned int *v10; // ebx
  unsigned int v11; // edx
  int v12; // eax
  unsigned int *v13; // ecx
  unsigned int v14; // ecx
  CCollapsingClient *v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  int v20; // eax
  struct _DPA *v21; // eax
  int v22; // ecx
  CCollapsingClient *v23; // [esp+14h] [ebp-10h]
  struct CIDLNode *v24; // [esp+18h] [ebp-Ch] BYREF
  int v25; // [esp+1Ch] [ebp-8h] BYREF

  v4 = (CIDLNode *)*((_DWORD *)this + 5);
  if ( v4 )
  {
    v5 = (*((_DWORD *)a3 + 4) & 0x10000 | 0xE000u) >> 13;
    if ( CIDLNode::GetNode(v4, 0, a2, &v24, (enum IDLDATAF *)&v25) >= 0 && (v25 & v5) != 0 )
    {
      v6 = v24;
      v5 &= v25 | 0x10000008;
    }
    else
    {
      v6 = 0;
      v24 = 0;
    }
    if ( v6 )
    {
      v7 = (unsigned int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *v7 = v5;
        v7[1] = (unsigned int)v6;
        v7[2] = 0;
        v7[4] = 0;
        v7[2] = (unsigned int)v6 + 20;
        v7[3] = 0;
      }
      else
      {
        v8 = 0;
      }
      if ( v8 )
      {
        if ( (*(_BYTE *)v8 & 8) != 0
          && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v8 + 4), (struct CIDLNode *)v8[1]) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v8, v9);
        }
        else
        {
          v10 = v8 + 1;
          while ( 2 )
          {
            v11 = *v10;
            if ( *v10 )
            {
              while ( 1 )
              {
                v12 = *v8 & 0x10000001;
                if ( (*v8 & 0xF) == 0 && v12 != 268435457 )
                  goto LABEL_38;
                if ( v12 == 268435457 )
                  break;
                v13 = (unsigned int *)v8[3];
                if ( (v13 || (v13 = (unsigned int *)v8[2]) != 0) && (v14 = *v13, (v8[3] = v14) != 0) )
                {
                  if ( (*(_DWORD *)(v14 + 4) & *v8) != 0 )
                  {
                    v15 = *(CCollapsingClient **)(v14 + 8);
                    goto LABEL_43;
                  }
                }
                else
                {
                  v16 = *v8;
                  if ( (*v8 & 7) != 0 )
                  {
                    v17 = *(_DWORD *)(*v10 + 12);
                    *v10 = v17;
                    if ( v17 )
                    {
                      v8[3] = 0;
                      v8[2] = v17 + 20;
                      if ( (v16 & 1) != 0 )
                      {
                        *v8 = v16 & 0xFFFFFFFE;
                      }
                      else if ( (v16 & 3) != 0 )
                      {
                        *v8 = v16 & 0xFFFFFFFC;
                      }
                    }
                    else
                    {
                      v18 = v16 & 0xFFFFFFF8;
                      *v8 = v18;
                      if ( (v18 & 8) != 0
                        && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), (struct CIDLNode **)v8 + 1) )
                      {
                        v19 = *v10 + 20;
                        v8[3] = 0;
                        v8[2] = v19;
                      }
                    }
                  }
                  else if ( (v16 & 8) != 0 )
                  {
                    if ( CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v8 + 4), (struct CIDLNode **)v8 + 1) )
                    {
                      *v8 &= ~8u;
                    }
                    else
                    {
                      v20 = *v10 + 20;
                      v8[3] = 0;
                      v8[2] = v20;
                    }
                  }
                }
                v11 = *v10;
                if ( !*v10 )
                  goto LABEL_38;
              }
              v15 = *(CCollapsingClient **)(v11 + 24);
              *v8 &= 0xEFFFFFFE;
LABEL_43:
              v23 = v15;
              if ( (*(int (__thiscall **)(CCollapsingClient *, _DWORD))(*(_DWORD *)v15 + 12))(v15, *(_DWORD *)a3) )
                CCollapsingClient::_MaybeAddEvent(v23, a3, v22);
              continue;
            }
            break;
          }
LABEL_38:
          v21 = (struct _DPA *)v8[4];
          if ( v21 )
          {
            DPA_DestroyCallback(v21, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
            v8[4] = 0;
            DPA_Destroy(0);
            v8[4] = 0;
          }
          operator delete(v8, (const struct std::nothrow_t *)0x14);
        }
      }
    }
  }
}
