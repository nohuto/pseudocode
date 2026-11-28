/*
 * XREFs of ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z @ 0x6993FA76 (-_RefreshAliasesForLocation@CChangeNotify@@QAEXPAUIShellItem@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5 (-_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943360 (-ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943520 (-ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x6994543B (-AddAlias@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QAEXPBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x69AB4135 (-Remove@-$CLinkedList@VCAnyAlias@@@@QAEXPBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

void __thiscall CChangeNotify::_UpdateAliases(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  IMalloc *v4; // ebx
  int v5; // ebx
  unsigned int v6; // ebx
  LPMALLOC v7; // edi
  unsigned int i; // edi
  char v9; // cl
  int v10; // ebx
  _DWORD **v11; // edi
  IMalloc *v12; // ebx
  unsigned int v13; // eax
  IMalloc_vtbl *v14; // ebx
  BOOL v15; // edi
  unsigned __int16 *v16; // ebx
  ITEMIDLIST *v17; // esi
  unsigned __int16 *v18; // ecx
  int (__stdcall *v19)(_DWORD, _DWORD, _DWORD); // edi
  int v20; // eax
  unsigned __int16 *v21; // edx
  unsigned __int16 v22; // dx
  unsigned __int16 *v23; // edi
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // ebx
  unsigned int v28; // eax
  int v29; // eax
  unsigned __int16 *v30; // ecx
  char *v31; // eax
  _WORD *v32; // ecx
  unsigned __int16 *v33; // ecx
  unsigned __int16 v34; // bx
  unsigned __int16 *v35; // edi
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // eax
  unsigned __int16 *v39; // edi
  char *v40; // eax
  int v41; // eax
  IMalloc_vtbl *v42; // ecx
  LPMALLOC v43; // ecx
  IUnknown *v44; // eax
  IMalloc_vtbl *v45; // ecx
  LPITEMIDLIST v46; // esi
  BOOL v47; // edi
  int v48; // eax
  CAnyAlias *Alias; // esi
  CChangeNotify *v50; // eax
  int v51; // ebx
  CAnyAlias *v52; // ecx
  SIZE_T v53; // [esp-4h] [ebp-A0h]
  int v54; // [esp+4h] [ebp-98h]
  int v55; // [esp+14h] [ebp-88h]
  unsigned int v56; // [esp+18h] [ebp-84h]
  IUnknown *v57; // [esp+24h] [ebp-78h]
  unsigned __int16 *v58; // [esp+24h] [ebp-78h]
  unsigned int v60; // [esp+2Ch] [ebp-70h]
  int v61; // [esp+30h] [ebp-6Ch]
  unsigned __int16 *v62; // [esp+34h] [ebp-68h]
  IMalloc *v63; // [esp+38h] [ebp-64h]
  char v64; // [esp+3Fh] [ebp-5Dh]
  void *v65; // [esp+40h] [ebp-5Ch] BYREF
  LPVOID v66; // [esp+44h] [ebp-58h] BYREF
  void *v67; // [esp+48h] [ebp-54h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-50h] BYREF
  void *v69; // [esp+50h] [ebp-4Ch] BYREF
  LPVOID v70; // [esp+54h] [ebp-48h] BYREF
  void *v71; // [esp+58h] [ebp-44h] BYREF
  LPVOID v72; // [esp+5Ch] [ebp-40h] BYREF
  LPITEMIDLIST ppidl; // [esp+60h] [ebp-3Ch] BYREF
  IUnknown *punk; // [esp+64h] [ebp-38h] BYREF
  LPITEMIDLIST v75; // [esp+68h] [ebp-34h] BYREF
  LPMALLOC ppMalloc; // [esp+6Ch] [ebp-30h] BYREF
  char *v77; // [esp+70h] [ebp-2Ch] BYREF
  int v78; // [esp+74h] [ebp-28h] BYREF
  int *v79; // [esp+78h] [ebp-24h] BYREF
  int v80; // [esp+7Ch] [ebp-20h] BYREF
  unsigned int v81; // [esp+80h] [ebp-1Ch] BYREF
  unsigned int v82; // [esp+84h] [ebp-18h] BYREF
  void *v83; // [esp+88h] [ebp-14h] BYREF
  int v84; // [esp+98h] [ebp-4h]

  v4 = 0;
  v63 = 0;
  v82 = 0;
  if ( a3 )
  {
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
           a3->lpVtbl->GetCount,
           a3,
           &v82) >= 0 )
    {
      v63 = 0;
      if ( is_mul_ok(4u, v82) )
      {
        LODWORD(v53) = 4 * v82;
        v4 = (IMalloc *)CoTaskMemAlloc(v53);
        v63 = v4;
        if ( v4 )
        {
          v5 = 0;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v5 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, IMalloc *))ppMalloc->GetSize)(
                   ppMalloc->GetSize,
                   ppMalloc,
                   v63);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
              ppMalloc->Release,
              ppMalloc);
          }
          LODWORD(v53) = v5;
          memset(v63, 0, v53);
          v6 = 0;
          if ( v82 )
          {
            v43 = v63;
            ppMalloc = v63;
            do
            {
              ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, unsigned int, LPMALLOC))a3->lpVtbl->GetItemAt)(
                a3->lpVtbl->GetItemAt,
                a3,
                v6++,
                v43);
              v43 = ++ppMalloc;
            }
            while ( v6 < v82 );
            v4 = v63;
          }
          else
          {
            v4 = v63;
          }
        }
      }
    }
  }
  v81 = 0;
  ((void (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a4->lpVtbl->GetCount)(
    a4->lpVtbl->GetCount,
    a4,
    &v81);
  v7 = 0;
  ppMalloc = 0;
  if ( v81 )
  {
    while ( 1 )
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, LPMALLOC, IUnknown **))a4->lpVtbl->GetItemAt)(
             a4->lpVtbl->GetItemAt,
             a4,
             v7,
             &punk) < 0 )
        goto LABEL_88;
      v9 = 1;
      v10 = 0;
      v64 = 1;
      if ( !v7 )
        goto LABEL_24;
      while ( 1 )
      {
        v83 = 0;
        v84 = 0;
        if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, int, void **))a4->lpVtbl->GetItemAt)(
               a4->lpVtbl->GetItemAt,
               a4,
               v10,
               &v83) < 0 )
          goto LABEL_19;
        v11 = (_DWORD **)v83;
        if ( v83 )
          break;
LABEL_20:
        v84 = -1;
        if ( v11 )
        {
          v83 = 0;
          ((void (__thiscall *)(_DWORD, _DWORD **))(*v11)[2])((*v11)[2], v11);
        }
        if ( ++v10 >= (unsigned int)ppMalloc )
          goto LABEL_23;
      }
      v75 = (LPITEMIDLIST)punk;
      if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *, int, int *))punk->__vftable[2].AddRef)(
             punk->__vftable[2].AddRef,
             punk,
             v83,
             0x10000000,
             &v80)
        || (**(int (__thiscall ***)(_DWORD, LPITEMIDLIST, GUID *, void **))&v75->mkid.cb)(
             **(_DWORD **)&v75->mkid.cb,
             v75,
             &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v69) < 0 )
      {
        goto LABEL_19;
      }
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)v69 + 16))(
             *(_DWORD *)(*(_DWORD *)v69 + 16),
             v69,
             0,
             0,
             &v70) < 0 )
      {
        v47 = 0;
      }
      else
      {
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v11)(
               **v11,
               v11,
               &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
               &v71) < 0 )
        {
          v47 = 0;
        }
        else
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)v71 + 16))(
                 *(_DWORD *)(*(_DWORD *)v71 + 16),
                 v71,
                 0,
                 0,
                 &v72) < 0 )
          {
            v47 = 0;
          }
          else
          {
            v47 = ILIsHiddenEqual((int)v70, (int)v72, -1);
            CoTaskMemFree(v72);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v71 + 8))(*(_DWORD *)(*(_DWORD *)v71 + 8), v71);
        }
        CoTaskMemFree(v70);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v69 + 8))(*(_DWORD *)(*(_DWORD *)v69 + 8), v69);
      if ( !v47 )
      {
LABEL_19:
        v11 = (_DWORD **)v83;
        goto LABEL_20;
      }
      v64 = 0;
      v84 = -1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v83);
LABEL_23:
      v9 = v64;
LABEL_24:
      v12 = v63;
      v13 = 0;
      v60 = 0;
      if ( v63 )
      {
        while ( 1 )
        {
          if ( v13 >= v82 )
          {
            v9 = v64;
            break;
          }
          v14 = v12[v13].__vftable;
          if ( v14 )
          {
            v15 = 0;
            v57 = punk;
            if ( !((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IMalloc_vtbl *, int, int *))punk->__vftable[2].AddRef)(
                    punk->__vftable[2].AddRef,
                    punk,
                    v14,
                    0x10000000,
                    &v78)
              && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))v57->QueryInterface)(
                   v57->QueryInterface,
                   v57,
                   &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v65) >= 0 )
            {
              if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)v65 + 16))(
                     *(_DWORD *)(*(_DWORD *)v65 + 16),
                     v65,
                     0,
                     0,
                     &v66) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, IMalloc_vtbl *, GUID *, void **))v14->QueryInterface)(
                       *(_DWORD *)v14->QueryInterface,
                       v14,
                       &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                       &v67) >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, LPVOID *))(*(_DWORD *)v67 + 16))(
                         *(_DWORD *)(*(_DWORD *)v67 + 16),
                         v67,
                         0,
                         0,
                         &pv) >= 0 )
                  {
                    v16 = (unsigned __int16 *)pv;
                    v17 = 0;
                    v18 = (unsigned __int16 *)v66;
                    v15 = 1;
                    v62 = (unsigned __int16 *)pv;
                    v58 = (unsigned __int16 *)v66;
                    v75 = 0;
                    do
                    {
                      if ( !v15 )
                        break;
                      if ( *(int *)((char *)dword_6981ECF8 + (_DWORD)v17) )
                      {
                        v19 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))((char *)&funcs_699F0E4B + (_DWORD)v17);
                        v20 = *(int *)((char *)dword_6981ECF0 + (_DWORD)v17);
                        v55 = v20;
                        if ( v19 == ILCompareHidden )
                        {
                          v21 = 0;
                          v83 = 0;
                          if ( v18 && *v18 )
                          {
                            v22 = *v18;
                            do
                            {
                              v23 = v18;
                              v18 = (unsigned __int16 *)((char *)v18 + v22);
                              v22 = *v18;
                            }
                            while ( *v18 );
                            v24 = *v23;
                            v21 = 0;
                            v25 = *(unsigned __int16 *)((char *)v23 + v24 - 2);
                            v26 = (unsigned int)v23 + v24;
                            v83 = 0;
                            if ( (_WORD)v25 )
                            {
                              v27 = v25;
                              if ( v25 + 8 < v24 )
                              {
                                v28 = *(unsigned __int16 *)((char *)v23 + v25);
                                v21 = (unsigned __int16 *)((char *)v23 + v27);
                                v83 = (char *)v23 + v27;
                                if ( v28 < 8 || v21[3] != 0xBEEF || v27 + v28 > v24 )
                                {
                                  v21 = 0;
                                  v83 = 0;
                                }
                              }
                              v26 = (unsigned int)v23 + v24;
                            }
                            if ( v21 )
                            {
                              v29 = *(int *)((char *)dword_6981ECF0 + (_DWORD)v17);
                              do
                              {
                                if ( *((_DWORD *)v21 + 1) == v29 )
                                  break;
                                v30 = 0;
                                if ( (unsigned int)(v21 + 4) <= v26 )
                                {
                                  v31 = (char *)v21 + *v21;
                                  if ( (unsigned int)v31 <= v26 )
                                  {
                                    v30 = (unsigned __int16 *)((char *)v21 + *v21);
                                    if ( v31 == (char *)v26
                                      || (unsigned int)(v30 + 4) > v26
                                      || v30[3] != 0xBEEF
                                      || (unsigned int)v30 + *v30 > v26
                                      || v30 < v21 + 4 )
                                    {
                                      v30 = 0;
                                    }
                                  }
                                  v29 = *(int *)((char *)dword_6981ECF0 + (_DWORD)v17);
                                }
                                v21 = v30;
                              }
                              while ( v30 );
                              v83 = v21;
                            }
                            v16 = v62;
                          }
                          v32 = 0;
                          if ( v16 && *v16 )
                          {
                            v33 = v16;
                            v34 = *v16;
                            do
                            {
                              v35 = v33;
                              v33 = (unsigned __int16 *)((char *)v33 + v34);
                              v34 = *v33;
                            }
                            while ( *v33 );
                            v36 = *v35;
                            v32 = 0;
                            v56 = (unsigned int)v35 + v36;
                            v37 = *(unsigned __int16 *)((char *)v35 + v36 - 2);
                            if ( (_WORD)v37 )
                            {
                              v61 = *(unsigned __int16 *)((char *)v35 + v36 - 2);
                              if ( v37 + 8 < v36 )
                              {
                                v32 = (unsigned __int16 *)((char *)v35 + v61);
                                v38 = *(unsigned __int16 *)((char *)v35 + v61);
                                if ( v38 < 8 || v32[3] != 0xBEEF || v61 + v38 > v36 )
                                  v32 = 0;
                              }
                            }
                            if ( v32 )
                            {
                              do
                              {
                                if ( *((_DWORD *)v32 + 1) == v55 )
                                  break;
                                v39 = 0;
                                if ( (unsigned int)(v32 + 4) <= v56 )
                                {
                                  v40 = (char *)v32 + (unsigned __int16)*v32;
                                  if ( (unsigned int)v40 <= v56 )
                                  {
                                    v39 = (_WORD *)((char *)v32 + (unsigned __int16)*v32);
                                    if ( v40 == (char *)v56
                                      || (unsigned int)(v39 + 4) > v56
                                      || v39[3] != 0xBEEF
                                      || (unsigned int)v39 + *v39 > v56
                                      || v39 < v32 + 4 )
                                    {
                                      v39 = 0;
                                    }
                                  }
                                }
                                v32 = v39;
                              }
                              while ( v39 );
                              v17 = v75;
                              v21 = (unsigned __int16 *)v83;
                            }
                            v16 = v62;
                          }
                          v41 = 0;
                          if ( v21 )
                          {
                            if ( v32 )
                            {
                              v48 = *v21;
                              if ( (unsigned __int16)v48 >= *v32 )
                              {
                                if ( (unsigned __int16)v48 <= *v32 )
                                {
                                  LODWORD(v53) = v48 - 2;
                                  v41 = memcmp(v21, v32, v53);
                                }
                                else
                                {
                                  v41 = 1;
                                }
                              }
                              else
                              {
                                v41 = -1;
                              }
                            }
                            else
                            {
                              v41 = 1;
                            }
                          }
                          else if ( v32 )
                          {
                            v41 = -1;
                          }
                        }
                        else if ( v19 == ILCompareHiddenString )
                        {
                          v41 = ILCompareHiddenString(v18, v16, v20);
                        }
                        else if ( v19 == ILCompareHiddenStackData )
                        {
                          v41 = ILCompareHiddenStackData(v18, v16, v20);
                        }
                        else if ( v19 == ILCompareHiddenLibraryEnum )
                        {
                          v41 = ILCompareHiddenLibraryEnum(v18, v16, v20);
                        }
                        else
                        {
                          v41 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), unsigned __int16 *, unsigned __int16 *, int))v19)(
                                  v19,
                                  v18,
                                  v16,
                                  v20);
                        }
                        v18 = v58;
                        v15 = v41 == 0;
                      }
                      v17 += 4;
                      v75 = v17;
                    }
                    while ( (unsigned int)v17 < 0x6C );
                    CoTaskMemFree(pv);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v67 + 8))(*(_DWORD *)(*(_DWORD *)v67 + 8), v67);
                }
                CoTaskMemFree(v66);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v65 + 8))(*(_DWORD *)(*(_DWORD *)v65 + 8), v65);
              if ( v15 )
              {
                v42 = v63[v60].__vftable;
                v63[v60].__vftable = 0;
                if ( v42 )
                  (*((void (__thiscall **)(_DWORD, IMalloc_vtbl *))v42->QueryInterface + 2))(
                    *((_DWORD *)v42->QueryInterface + 2),
                    v42);
                goto LABEL_87;
              }
            }
            v13 = v60;
          }
          v12 = v63;
          v60 = ++v13;
        }
      }
      if ( v9 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v46 = ppidl;
        if ( !ILIsEqual(ppidl, a2) || !ILIsHiddenEqual((int)v46, (int)a2, -2) )
          CChangeNotify::AddAlias(this, ppidl, a2, 3);
        CoTaskMemFree(ppidl);
      }
LABEL_87:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      v7 = ppMalloc;
LABEL_88:
      v7 = (LPMALLOC)((char *)v7 + 1);
      ppMalloc = v7;
      if ( (unsigned int)v7 >= v81 )
      {
        v4 = v63;
        break;
      }
    }
  }
  if ( v4 )
  {
    for ( i = 0; i < v82; ++i )
    {
      v44 = (IUnknown *)v4[i].__vftable;
      if ( v44 && SHGetIDListFromObject(v44, &v75) >= 0 )
      {
        Alias = CChangeNotify::_FindAlias(this, (struct IShellFolder *)v75, a2);
        if ( Alias )
        {
          v50 = this;
          if ( *((_DWORD *)this + 5) )
          {
            v78 = 0;
            v77 = (char *)this + 36;
            while ( CLinkedWalk<CIDLNode>::Step(&v77) )
            {
              if ( v78 )
                v51 = v78 + 4;
              else
                v51 = 0;
              if ( ILIsParentIncludingHidden(0, (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v53), v54) )
                CAnyAlias::Deactivate(Alias, *(const struct _ITEMIDLIST_ABSOLUTE **)(v51 + 4));
            }
            v4 = v63;
            v50 = this;
          }
          if ( CChangeNotify::RemoveAlias(v50, (const struct _ITEMIDLIST_ABSOLUTE *)a2, (struct IShellFolder **)Alias) >= 0 )
          {
            v80 = 0;
            v79 = (int *)((char *)this + 40);
            while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v79) )
            {
              if ( v80 )
                v52 = (CAnyAlias *)(v80 + 4);
              else
                v52 = 0;
              if ( v52 == Alias )
              {
                CLinkedList<CAnyAlias>::Remove(v80);
                break;
              }
            }
            v4 = v63;
          }
        }
        CoTaskMemFree(v75);
      }
      v45 = v4[i].__vftable;
      v4[i].__vftable = 0;
      if ( v45 )
        (*((void (__thiscall **)(_DWORD, IMalloc_vtbl *))v45->QueryInterface + 2))(
          *((_DWORD *)v45->QueryInterface + 2),
          v45);
    }
    CoTaskMemFree(v4);
  }
}
