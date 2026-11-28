/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917 (-_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z @ 0x69944E72 (-Initialize@CIDLTreeTraversor@@QAEJPAVCIDLNode@@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z @ 0x6997097D (--_G-$CLinkedNode@VCRegisteredClient@@@@QAEPAXI@Z.c)
 *     ??_GCIDLMatchMany@@QAEPAXI@Z @ 0x699709C5 (--_GCIDLMatchMany@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678 (-Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z.c)
 */

int __thiscall CChangeNotify::_RegisterClient(
        CIDLNode **this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        ITEMIDLIST *a7,
        int a8)
{
  _DWORD *v9; // esi
  HWND v10; // edx
  HDPA v11; // eax
  int v12; // ecx
  ITEMIDLIST *v13; // ecx
  int v14; // edx
  int cb; // eax
  void *v16; // ebx
  BOOL v17; // eax
  CIDLNode **v18; // ebx
  _DWORD *v19; // edx
  _DWORD *v20; // ecx
  CIDLNode **v21; // ecx
  int v22; // ebx
  struct CIDLNode *v23; // edi
  HWND v24; // eax
  HWND v25; // esi
  unsigned int v26; // ecx
  HWND v28; // edi
  int v29; // ebx
  int v30; // eax
  struct IShellFolder **v31; // ecx
  struct IShellFolder *v32; // ecx
  struct IShellFolderVtbl *lpVtbl; // ebx
  int v34; // ecx
  int v35; // eax
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // eax
  struct _DPA *v39; // eax
  bool v40; // zf
  int SetNameOf; // eax
  struct _ITEMIDLIST_ABSOLUTE *v42; // eax
  SIZE_T v43; // [esp-4h] [ebp-40h]
  size_t v44; // [esp-4h] [ebp-40h]
  size_t v45; // [esp-4h] [ebp-40h]
  unsigned int *v46; // [esp+4h] [ebp-38h]
  int v47; // [esp+10h] [ebp-2Ch]
  int Size; // [esp+14h] [ebp-28h]
  struct _ITEMIDLIST_ABSOLUTE *Sizea; // [esp+14h] [ebp-28h]
  ITEMIDLIST *Size_4; // [esp+18h] [ebp-24h]
  LPMALLOC ppMalloc; // [esp+1Ch] [ebp-20h] BYREF
  struct CIDLNode *v52; // [esp+20h] [ebp-1Ch] BYREF
  CIDLNode **v53; // [esp+24h] [ebp-18h] BYREF
  HWND hWnd; // [esp+28h] [ebp-14h] BYREF
  int v55; // [esp+38h] [ebp-4h]

  v53 = this;
  hWnd = a2;
  Size_4 = a7;
  v9 = operator new(0x4Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
    return 0;
  *v9 = 0;
  v9[2] = 0;
  v9[3] = 0;
  v9[5] = 0;
  v9[6] = 0;
  v9[7] = 0;
  v9[8] = 0;
  v9[9] = 0;
  v9[10] = 0;
  v9[11] = 0;
  v9[12] = 0;
  v9[1] = &CRegisteredClient::`vftable';
  v9[14] = 0;
  v9[15] = 0;
  v9[16] = 0;
  v9[18] = 0;
  v52 = (struct CIDLNode *)3;
  if ( !a7 || a8 )
    v52 = (struct CIDLNode *)7;
  if ( !a7 )
    Size_4 = (ITEMIDLIST *)&c_idlDesktop;
  v10 = hWnd;
  v9[17] = a3;
  v9[4] = v10;
  v9[13] = a4;
  GetWindowThreadProcessId(v10, v9 + 15);
  v9[16] = a5;
  v9[14] = a5 & 1;
  v9[3] = a6;
  v9[6] = a8;
  v9[8] = this;
  v9[12] = a8 != 0 ? 20 : 10;
  v11 = DPA_Create(a8 != 0 ? 21 : 11);
  v9[9] = v11;
  if ( !v11 )
  {
LABEL_77:
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v9, v12);
    return 0;
  }
  if ( !Size_4 )
  {
    v9[2] = 0;
    goto LABEL_77;
  }
  v13 = Size_4;
  v14 = 2;
  do
  {
    cb = v13->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v14 += cb;
    v13 = (ITEMIDLIST *)((char *)v13 + cb);
  }
  while ( v13 );
  LODWORD(v43) = v14;
  hWnd = (HWND)v14;
  v16 = CoTaskMemAlloc(v43);
  if ( v16 )
  {
    Size = 0;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      Size = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
               ppMalloc->GetSize,
               ppMalloc,
               v16);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
        ppMalloc->Release,
        ppMalloc);
    }
    LODWORD(v44) = Size;
    memset(v16, 0, v44);
    LODWORD(v45) = hWnd;
    memcpy(v16, Size_4, v45);
  }
  v9[2] = v16;
  if ( (v16 != 0 ? 0 : -2147024882) < 0 )
    goto LABEL_77;
  v17 = a8 && (a5 & 0x1000) != 0;
  v18 = v53;
  if ( !CChangeNotify::AddClient(
          v53,
          (IUnknown_vtbl *)v52,
          (struct _ITEMIDLIST_ABSOLUTE *)Size_4,
          v9 + 14,
          v17,
          1,
          (IUnknown_vtbl *)(v9 + 1)) )
    goto LABEL_77;
  v19 = v18 + 9;
  if ( (a5 & 0x2000) != 0 )
  {
    *v9 = *v19;
  }
  else
  {
    v20 = (_DWORD *)*v19;
    if ( *v19 )
    {
      do
      {
        v19 = v20;
        v20 = (_DWORD *)*v20;
      }
      while ( v20 );
    }
  }
  *v19 = v9;
  v21 = (CIDLNode **)v18[7];
  v47 = v9[6];
  if ( v21 )
  {
    v22 = 7;
    if ( CIDLNode::GetNode(v21, 0, (const struct _ITEMIDLIST_RELATIVE *)Size_4, &v52, (enum IDLDATAF *)&v53) >= 0
      && ((unsigned __int8)v53 & 7) != 0 )
    {
      v23 = v52;
      v22 = (unsigned __int8)v53 & 7;
    }
    else
    {
      v23 = 0;
      v52 = 0;
    }
    if ( v23 )
    {
      v24 = (HWND)operator new(0x14u, (const struct std::nothrow_t *)&std::nothrow);
      v25 = v24;
      hWnd = v24;
      if ( v24 )
      {
        *(_DWORD *)v24 = v22;
        *((_DWORD *)v24 + 1) = v23;
        *((_DWORD *)v24 + 2) = 0;
        *((_DWORD *)v24 + 4) = 0;
        *((_DWORD *)v24 + 2) = (char *)v23 + 20;
        *((_DWORD *)v24 + 3) = 0;
      }
      else
      {
        v25 = 0;
      }
      if ( v25 )
      {
        if ( (*(_BYTE *)v25 & 8) != 0
          && CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v25 + 4), *((struct CIDLNode **)v25 + 1)) < 0 )
        {
          CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v25, v26);
          return 1;
        }
        v28 = v25 + 1;
LABEL_40:
        v29 = *(_DWORD *)v28;
        if ( *(_DWORD *)v28 )
        {
          while ( 1 )
          {
            v30 = *(_DWORD *)v25 & 0x10000001;
            if ( (*(_DWORD *)v25 & 0xF) == 0 && v30 != 268435457 )
              goto LABEL_63;
            if ( v30 == 268435457 )
              break;
            v31 = (struct IShellFolder **)*((_DWORD *)v25 + 3);
            if ( (v31 || (v31 = (struct IShellFolder **)*((_DWORD *)v25 + 2)) != 0)
              && (v32 = *v31, (*((_DWORD *)v25 + 3) = v32) != 0) )
            {
              if ( (*(_DWORD *)v25 & (int)v32[1].lpVtbl) != 0 )
              {
                lpVtbl = v32[2].lpVtbl;
LABEL_68:
                v40 = ((int)lpVtbl[1].ParseDisplayName & 1) == 0;
                lpVtbl->BindToStorage = 0;
                if ( !v40 )
                {
                  SetNameOf = (int)lpVtbl->SetNameOf;
                  if ( !SetNameOf )
                  {
                    hWnd = 0;
                    _GetAttributesFromFolderAndIDList(
                      v32,
                      (const struct _ITEMIDLIST_RELATIVE *)0x40000000,
                      (struct IBindCtx *)&hWnd,
                      HIDWORD(v44),
                      v46);
                    SetNameOf = 2 - (((unsigned int)hWnd & 0x40000000) != 0);
                    lpVtbl->SetNameOf = (HRESULT (__stdcall *)(IShellFolder *, HWND, LPCITEMIDLIST, LPCWSTR, SHGDNF, LPITEMIDLIST *))SetNameOf;
                  }
                  if ( SetNameOf == 1 )
                  {
                    hWnd = 0;
                    v55 = 0;
                    Sizea = TranslateAliasWithEvent(
                              &Size_4->mkid.cb,
                              0,
                              (unsigned int)lpVtbl[1].AddRef,
                              (const ITEMIDLIST *)lpVtbl->AddRef,
                              (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v44),
                              (const struct _ITEMIDLIST_ABSOLUTE *)v46);
                    hWnd = 0;
                    CoTaskMemFree(0);
                    v42 = Sizea;
                    hWnd = (HWND)Sizea;
                    if ( Sizea )
                    {
                      CChangeNotify::AddInterruptSource((CChangeNotify *)lpVtbl->CompareIDs, Sizea, v47, 0);
                      v42 = Sizea;
                    }
                    v55 = 1;
                    CoTaskMemFree(v42);
                    v55 = -1;
                  }
                }
                ++lpVtbl[1].QueryInterface;
                goto LABEL_40;
              }
            }
            else
            {
              v34 = *(_DWORD *)v25;
              if ( (*(_DWORD *)v25 & 7) != 0 )
              {
                v35 = *(_DWORD *)(*(_DWORD *)v28 + 12);
                *(_DWORD *)v28 = v35;
                if ( v35 )
                {
                  *((_DWORD *)v25 + 3) = 0;
                  *((_DWORD *)v25 + 2) = v35 + 20;
                  if ( (v34 & 1) != 0 )
                  {
                    *(_DWORD *)v25 = v34 & 0xFFFFFFFE;
                  }
                  else if ( (v34 & 3) != 0 )
                  {
                    *(_DWORD *)v25 = v34 & 0xFFFFFFFC;
                  }
                }
                else
                {
                  v36 = v34 & 0xFFFFFFF8;
                  *(_DWORD *)v25 = v36;
                  if ( (v36 & 8) != 0
                    && !CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v25 + 4), (struct CIDLNode **)v25 + 1) )
                  {
                    v37 = *(_DWORD *)v28 + 20;
                    *((_DWORD *)v25 + 3) = 0;
                    *((_DWORD *)v25 + 2) = v37;
                  }
                }
              }
              else if ( (v34 & 8) != 0 )
              {
                if ( CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v25 + 4), (struct CIDLNode **)v25 + 1) )
                {
                  *(_DWORD *)v25 &= ~8u;
                }
                else
                {
                  v38 = *(_DWORD *)v28 + 20;
                  *((_DWORD *)v25 + 3) = 0;
                  *((_DWORD *)v25 + 2) = v38;
                }
              }
            }
            v29 = *(_DWORD *)v28;
            if ( !*(_DWORD *)v28 )
              goto LABEL_63;
          }
          lpVtbl = *(struct IShellFolderVtbl **)(v29 + 24);
          v32 = (struct IShellFolder *)(*(_DWORD *)v25 & 0xEFFFFFFE);
          *(_DWORD *)v25 = v32;
          goto LABEL_68;
        }
LABEL_63:
        v39 = (struct _DPA *)*((_DWORD *)v25 + 4);
        if ( v39 )
        {
          DPA_DestroyCallback(v39, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
          *((_DWORD *)v25 + 4) = 0;
          DPA_Destroy(0);
          *((_DWORD *)v25 + 4) = 0;
        }
        operator delete(v25, (const struct std::nothrow_t *)0x14);
      }
    }
  }
  return 1;
}
