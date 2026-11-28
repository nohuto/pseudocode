/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0
 * Callers:
 *     ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B (-AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4 (-AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69945126 (-RemoveData@CIDLTree@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_AddData@CIDLNode@@IAEJW4IDLDATAF@@H@Z @ 0x69960D4F (-_AddData@CIDLNode@@IAEJW4IDLDATAF@@H@Z.c)
 *     ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2 (-Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CIDLTree@@SGJPAPAV1@@Z @ 0x699649FE (-Create@CIDLTree@@SGJPAPAV1@@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QAEXPBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x69AB4135 (-Remove@-$CLinkedList@VCAnyAlias@@@@QAEXPBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

int __fastcall CChangeNotify::_InsertAlias(int a1, int a2, int a3)
{
  CIDLNode **v3; // esi
  _DWORD **v4; // eax
  _DWORD *v5; // eax
  unsigned __int16 *v6; // esi
  int v7; // ebx
  int v8; // eax
  void *v9; // ecx
  int v10; // edi
  int v11; // esi
  int v12; // edx
  unsigned __int16 *v13; // eax
  int v14; // ecx
  const void *v15; // eax
  int v16; // ebx
  int v17; // edi
  unsigned __int16 *v18; // ecx
  int v19; // eax
  bool v20; // zf
  LPMALLOC v21; // edi
  int v22; // ecx
  int v23; // eax
  int ***v24; // eax
  int **v25; // edi
  char *v26; // esi
  struct CIDLNode *v27; // eax
  struct CIDLNode *v28; // ecx
  char *i; // ebx
  int v30; // eax
  int v31; // edx
  void *v32; // ecx
  char *v34; // ebx
  int v35; // esi
  size_t v36; // [esp+14h] [ebp-44h]
  size_t v37; // [esp+14h] [ebp-44h]
  int *v38; // [esp+1Ch] [ebp-3Ch]
  unsigned __int16 *Buf2; // [esp+24h] [ebp-34h]
  int ***Buf2a; // [esp+24h] [ebp-34h]
  _DWORD **Size; // [esp+28h] [ebp-30h]
  int Sizea; // [esp+28h] [ebp-30h]
  int Sizeb; // [esp+28h] [ebp-30h]
  int Size_4; // [esp+2Ch] [ebp-2Ch]
  unsigned int Size_4a; // [esp+2Ch] [ebp-2Ch]
  void *Buf1; // [esp+30h] [ebp-28h]
  int v47; // [esp+38h] [ebp-20h]
  CAnyAlias *v48; // [esp+40h] [ebp-18h]
  struct CIDLNode *v49; // [esp+44h] [ebp-14h] BYREF
  LPMALLOC ppMalloc; // [esp+48h] [ebp-10h] BYREF
  void *pv; // [esp+4Ch] [ebp-Ch] BYREF
  void *v52; // [esp+50h] [ebp-8h] BYREF

  Size_4 = a1;
  v3 = (CIDLNode **)(a1 + 28);
  if ( !*(_DWORD *)(a1 + 28) )
  {
    CIDLTree::Create((struct CIDLTree **)HIDWORD(v36));
    a1 = Size_4;
    if ( !*v3 )
      return 0;
  }
  *(_DWORD *)a3 = *(_DWORD *)(a1 + 40);
  Size = (_DWORD **)(a1 + 40);
  *(_DWORD *)(a1 + 40) = a3;
  if ( CIDLNode::GetNode(*v3, 1, *(const struct _ITEMIDLIST_RELATIVE **)(a3 + 60), &v49, 0) < 0
    || CIDLNode::_AddData(v49, 7, a3 + 4) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a3);
    return 0;
  }
  v47 = CChangeNotify::AddClient(Size_4, 7, *(_DWORD *)(a3 + 8), 0, 0, 0, a3 + 4);
  if ( v47 )
  {
    v4 = 0;
    while ( 1 )
    {
      if ( !v4 )
      {
        v4 = Size;
        if ( !Size )
          break;
      }
      v5 = *v4;
      v52 = v5;
      if ( !v5 )
        break;
      v6 = (unsigned __int16 *)v5[15];
      v48 = (CAnyAlias *)(v5 + 1);
      Buf2 = v6;
      pv = 0;
      v7 = *(_DWORD *)(a3 + 8);
      Buf1 = (void *)v7;
      v8 = STORAGE_SHGetDesktopFolderWorker(&pv);
      v9 = pv;
      v10 = v8;
      if ( v8 >= 0 )
      {
        ppMalloc = (LPMALLOC)pv;
        if ( (unsigned __int16 *)v7 == v6 )
        {
          v10 = 0;
        }
        else
        {
          v11 = 0;
          v12 = 0;
          v13 = (unsigned __int16 *)v7;
          if ( v7 )
          {
            v12 = 2;
            do
            {
              v14 = *v13;
              if ( !(_WORD)v14 )
                break;
              v12 += v14;
              ++v11;
              v13 = (unsigned __int16 *)((char *)v13 + v14);
            }
            while ( v13 );
          }
          v15 = Buf2;
          v16 = 0;
          v17 = 0;
          v18 = Buf2;
          if ( Buf2 )
          {
            v17 = 2;
            do
            {
              v19 = *v18;
              if ( !(_WORD)v19 )
                break;
              v17 += v19;
              ++v16;
              v18 = (unsigned __int16 *)((char *)v18 + v19);
            }
            while ( v18 );
            v15 = Buf2;
          }
          v20 = v11 == v16;
          v7 = (int)Buf1;
          if ( v20 && v12 == v17 && (LODWORD(v36) = v12, !memcmp(Buf1, v15, v36)) )
          {
            v9 = ppMalloc;
            v10 = 0;
          }
          else
          {
            v21 = ppMalloc;
            if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), LPMALLOC, GUID *, struct CIDLNode **))ppMalloc->QueryInterface)(
                   ppMalloc->QueryInterface,
                   ppMalloc,
                   &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v49) < 0 )
            {
              v22 = 0;
            }
            else
            {
              (*(void (__thiscall **)(_DWORD, struct CIDLNode *))(*(_DWORD *)v49 + 8))(
                *(_DWORD *)(*(_DWORD *)v49 + 8),
                v49);
              v22 = 0x10000000;
            }
            v23 = ((int (__thiscall *)(int (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, int, void *, unsigned __int16 *))v21->DidAlloc)(
                    v21->DidAlloc,
                    v21,
                    v22,
                    Buf1,
                    Buf2);
            v9 = pv;
            v10 = v23;
          }
        }
      }
      if ( v9 )
      {
        pv = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      v4 = (_DWORD **)v52;
      if ( !v10 )
      {
        v20 = !ILIsHiddenEqual(v7, (int)Buf2, -1);
        v4 = (_DWORD **)v52;
        if ( !v20 )
        {
          CAnyAlias::Activate(v48, *(const struct _ITEMIDLIST_ABSOLUTE **)(a3 + 8), 1);
          v4 = (_DWORD **)v52;
        }
      }
    }
    if ( *(_DWORD *)(Size_4 + 20) )
    {
      v24 = (int ***)(Size_4 + 36);
      v25 = 0;
      Buf2a = (int ***)(Size_4 + 36);
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v25 )
          {
            v25 = (int **)*v25;
          }
          else
          {
            if ( !v24 )
              return v47;
            v25 = *v24;
          }
          if ( !v25 )
            return v47;
          v26 = (char *)v25[2];
          v27 = *(struct CIDLNode **)(a3 + 60);
          v49 = v27;
          if ( v27 )
          {
            if ( v26 )
              break;
          }
LABEL_32:
          v24 = Buf2a;
        }
        v28 = v27;
        for ( i = v26; v28; i += v31 )
        {
          v30 = *(unsigned __int16 *)v28;
          if ( !(_WORD)v30 )
            break;
          if ( !i )
            goto LABEL_32;
          v31 = *(unsigned __int16 *)i;
          if ( !(_WORD)v31 )
            goto LABEL_32;
          v28 = (struct CIDLNode *)((char *)v28 + v30);
        }
        Size_4a = i - v26;
        v24 = Buf2a;
        if ( i - v26 + 2 >= (unsigned int)(i - v26) )
        {
          LODWORD(v36) = i - v26 + 2;
          pv = CoTaskMemAlloc(v36);
          v24 = Buf2a;
          if ( pv )
          {
            Sizea = 0;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              Sizea = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, void *))ppMalloc->GetSize)(
                        ppMalloc->GetSize,
                        ppMalloc,
                        pv);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
                ppMalloc->Release,
                ppMalloc);
            }
            LODWORD(v36) = Sizea;
            memset(pv, 0, v36);
            LODWORD(v37) = i - v26;
            memcpy(pv, v26, v37);
            v52 = 0;
            *(_WORD *)((char *)pv + Size_4a) = 0;
            Sizeb = STORAGE_SHGetDesktopFolderWorker(&v52);
            if ( Sizeb >= 0 )
              Sizeb = SHCompareIDs(
                        (struct IShellFolder *)pv,
                        (int)v49,
                        0,
                        (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v36),
                        v38);
            v32 = v52;
            if ( v52 )
            {
              v52 = 0;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v32 + 8))(*(_DWORD *)(*(_DWORD *)v32 + 8), v32);
            }
            CoTaskMemFree(pv);
            v24 = Buf2a;
            if ( !Sizeb )
            {
              if ( i )
              {
                v34 = ILCloneCB(Size_4a, v26, (int)v26);
                v24 = Buf2a;
                if ( v34 )
                {
                  v35 = ILIsEqualIncludingHiddenEx(v34, v49, -2);
                  CoTaskMemFree(v34);
                  v24 = Buf2a;
                  if ( v35 )
                  {
                    CAnyAlias::Activate((CAnyAlias *)(a3 + 4), (const struct _ITEMIDLIST_ABSOLUTE *)v25[2], (int)v25[6]);
                    goto LABEL_32;
                  }
                }
              }
            }
          }
        }
      }
    }
    return v47;
  }
  CLinkedList<CAnyAlias>::Remove(a3);
  if ( CIDLTree::RemoveData(*v3, *(const struct _ITEMIDLIST_ABSOLUTE **)(a3 + 60), a3 + 4) >= 0 )
    return v47;
  return 1;
}
