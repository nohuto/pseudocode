/*
 * XREFs of ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF
 * Callers:
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2 (-Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6991226D (-_CreateInterruptSource@CChangeNotify@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z @ 0x6993E7E0 (-_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ @ 0x699443DA (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QAEHXZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE (-Create@CIDLTree@@SGJPAPAV1@@Z.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 */

HRESULT __thiscall CChangeNotify::AddInterruptSource(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct IShellItem *a4)
{
  const struct _ITEMIDLIST_ABSOLUTE *v5; // ecx
  CIDLNode **v6; // edi
  HRESULT InterruptSource; // esi
  const struct _ITEMIDLIST_RELATIVE *v8; // eax
  struct IShellItem *v9; // ecx
  struct CIDLNode *v10; // ebx
  int *v11; // eax
  int *v12; // edi
  int *v13; // ebx
  int v14; // eax
  int *v15; // ecx
  int v16; // ecx
  void *v17; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  _DWORD *v22; // esi
  struct _DPA *v23; // eax
  ITEMIDLIST *v24; // edi
  struct IShellItem *v26; // [esp-4h] [ebp-30h]
  struct CIDLTree **v27; // [esp+0h] [ebp-2Ch]
  struct IShellItem *v28; // [esp+4h] [ebp-28h]
  CChangeNotify *v29; // [esp+Ch] [ebp-20h]
  int v30; // [esp+10h] [ebp-1Ch]
  const ITEMIDLIST *pv; // [esp+14h] [ebp-18h]
  int v32; // [esp+18h] [ebp-14h]
  void *v33; // [esp+18h] [ebp-14h]
  struct CIDLNode *v34; // [esp+1Ch] [ebp-10h] BYREF
  int v35; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v36; // [esp+24h] [ebp-8h] BYREF

  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)a4;
  v6 = (CIDLNode **)((char *)this + 24);
  v29 = this;
  InterruptSource = -2147024882;
  if ( !*((_DWORD *)this + 6) )
  {
    CIDLTree::Create(v27);
    v5 = (const struct _ITEMIDLIST_ABSOLUTE *)a4;
    if ( !*v6 )
      return InterruptSource;
  }
  v8 = _ILCloneInterruptID(v5, (int *)v27, v28);
  pv = (const ITEMIDLIST *)v8;
  if ( !v8 )
    return InterruptSource;
  v30 = 0;
  v32 = 1;
  if ( CIDLNode::GetNode(*v6, 0, v8, &v34, (enum IDLDATAF *)&v35) >= 0 && (v35 & 1) != 0 )
  {
    v10 = v34;
    v32 = v35 & 1;
  }
  else
  {
    v10 = 0;
    v34 = 0;
  }
  if ( !v10 )
  {
    InterruptSource = -2147467259;
    goto LABEL_18;
  }
  v11 = (int *)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v36 = (unsigned int)v11;
  v9 = v26;
  if ( v11 )
  {
    v9 = 0;
    *v11 = v32;
    v11[1] = (int)v10;
    v11[4] = 0;
    v11[2] = (int)v10 + 20;
    v11[3] = 0;
  }
  else
  {
    v12 = 0;
  }
  if ( !v12 )
    goto LABEL_19;
  if ( (*(_BYTE *)v12 & 8) != 0
    && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v12 + 4), (struct CIDLNode *)v12[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v12, (unsigned int)v9);
LABEL_18:
    v12 = 0;
    goto LABEL_19;
  }
  InterruptSource = 0;
LABEL_19:
  if ( InterruptSource < 0 )
    goto LABEL_50;
  v13 = v12 + 1;
  while ( *v13 )
  {
    v14 = *v12 & 0x10000001;
    if ( (*v12 & 0xF) == 0 && v14 != 268435457 )
      break;
    if ( v14 == 268435457 )
    {
      v17 = *(void **)(*v13 + 24);
      *v12 &= 0xEFFFFFFE;
LABEL_49:
      v33 = v17;
      v30 = 1;
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 36))(
        *(_DWORD *)(*(_DWORD *)v17 + 36),
        v17,
        &v36);
      (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v33 + 40))(
        *(_DWORD *)(*(_DWORD *)v33 + 40),
        v33,
        v36 + 1);
    }
    else
    {
      v15 = (int *)v12[3];
      if ( (v15 || (v15 = (int *)v12[2]) != 0) && (v16 = *v15, (v12[3] = v16) != 0) )
      {
        if ( (*(_DWORD *)(v16 + 4) & *v12) != 0 )
        {
          v17 = *(void **)(v16 + 8);
          goto LABEL_49;
        }
      }
      else
      {
        v18 = *v12;
        if ( (*v12 & 7) != 0 )
        {
          v19 = *(_DWORD *)(*v13 + 12);
          *v13 = v19;
          if ( v19 )
          {
            v12[3] = 0;
            v12[2] = v19 + 20;
            if ( (v18 & 1) != 0 )
            {
              v20 = v18 & 0xFFFFFFFE;
              goto LABEL_33;
            }
            if ( (v18 & 3) != 0 )
            {
              v20 = v18 & 0xFFFFFFFC;
LABEL_33:
              *v12 = v20;
            }
          }
          else
          {
            v21 = v18 & 0xFFFFFFF8;
            *v12 = v21;
            if ( (v21 & 8) != 0 && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v12 + 4), (struct CIDLNode **)v12 + 1) )
            {
LABEL_41:
              v12[2] = *v13 + 20;
              v12[3] = 0;
            }
          }
        }
        else if ( (v18 & 8) != 0 )
        {
          if ( !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v12 + 4), (struct CIDLNode **)v12 + 1) )
            goto LABEL_41;
          *v12 &= ~8u;
        }
      }
    }
  }
  v22 = v12 + 4;
  v23 = (struct _DPA *)v12[4];
  if ( v23 )
  {
    DPA_DestroyCallback(v23, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
    *v22 = 0;
    DPA_Destroy(0);
    *v22 = 0;
  }
  operator delete(v12, (const struct std::nothrow_t *)0x14);
  v9 = (struct IShellItem *)v30;
  if ( v30 )
  {
    v24 = (ITEMIDLIST *)pv;
    InterruptSource = 0;
    goto LABEL_51;
  }
LABEL_50:
  v24 = (ITEMIDLIST *)pv;
  InterruptSource = CChangeNotify::_CreateInterruptSource(v29, pv, a3, v9);
LABEL_51:
  CoTaskMemFree(v24);
  return InterruptSource;
}
