/*
 * XREFs of ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130
 * Callers:
 *     _SHILAliasTranslate@16 @ 0x69921780 (_SHILAliasTranslate@16.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50 (-TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z.c)
 *     ?ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z @ 0x69C08836 (-ReparseItemArrayFromFolder@@YGJPAUIShellFolder@@PBQBU_ITEMID_CHILD@@I0HPAPAPAU2@@Z.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40AD5 (-ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRela.c)
 *     ?Next@CDelegateEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69C48230 (-Next@CDelegateEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x6993B03A (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x699709F2 (BindCtx_AddObjectParam_0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@PAPAU0@@Z @ 0x69AB296B (--$_CreatePropertyBagBindCtx@U_GUID@@@@YGJPAUIBindCtx@@PBGU_GUID@@PAPAU0@@Z.c)
 */

int __fastcall ReparseRelativeIDListInternal(
        _DWORD **a1,
        unsigned __int16 *a2,
        int a3,
        _DWORD **a4,
        char a5,
        IUnknown *a6,
        LPVOID *a7)
{
  unsigned __int16 *v7; // ebx
  int result; // eax
  HRESULT v9; // esi
  int v10; // eax
  unsigned int v11; // edi
  ITEMIDLIST *v12; // esi
  unsigned int v13; // eax
  int v14; // ebx
  IUnknown *v15; // ecx
  IUnknown *v16; // ebx
  HRESULT ParsingBindCtx; // eax
  HRESULT v18; // eax
  char *v19; // eax
  _DWORD *v20; // edi
  int v21; // eax
  _WORD *v22; // eax
  GUID *v23; // ecx
  IUnknown **v24; // edx
  unsigned int v25; // esi
  bool v26; // cf
  int v27; // eax
  _WORD *v28; // eax
  void *v29; // ebx
  LPVOID v30; // eax
  unsigned __int16 *v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // edx
  unsigned __int16 *v35; // ecx
  int v36; // edi
  int v37; // eax
  char *v38; // esi
  void *v39; // ebx
  LPVOID v40; // eax
  unsigned __int16 *v41; // ecx
  int v42; // edx
  int v43; // eax
  int v44; // edx
  unsigned __int16 *v45; // ecx
  int v46; // edi
  int v47; // eax
  char *v48; // esi
  IUnknown *v49; // ecx
  size_t v50; // [esp-1Ch] [ebp-90h]
  size_t v51; // [esp-1Ch] [ebp-90h]
  size_t v52; // [esp-10h] [ebp-84h]
  size_t v53; // [esp-10h] [ebp-84h]
  size_t v54; // [esp-10h] [ebp-84h]
  SIZE_T v55; // [esp-4h] [ebp-78h]
  unsigned __int16 **v56; // [esp+4h] [ebp-70h]
  unsigned __int16 *Src; // [esp+18h] [ebp-5Ch]
  void *pv; // [esp+1Ch] [ebp-58h]
  void *pva; // [esp+1Ch] [ebp-58h]
  ITEMIDLIST *v60; // [esp+24h] [ebp-50h]
  int Size; // [esp+28h] [ebp-4Ch]
  LPWSTR Size_4; // [esp+2Ch] [ebp-48h] BYREF
  IUnknown *v63; // [esp+30h] [ebp-44h] BYREF
  IUnknown *v64; // [esp+34h] [ebp-40h] BYREF
  IUnknown *punk; // [esp+38h] [ebp-3Ch] BYREF
  LPMALLOC ppMalloc; // [esp+3Ch] [ebp-38h] BYREF
  IUnknown *v67; // [esp+40h] [ebp-34h] BYREF
  IUnknown *v68; // [esp+44h] [ebp-30h] BYREF
  void *v69; // [esp+48h] [ebp-2Ch] BYREF
  IUnknown *v70[4]; // [esp+4Ch] [ebp-28h] BYREF
  IUnknown *ppunk; // [esp+5Ch] [ebp-18h] BYREF
  int v72; // [esp+70h] [ebp-4h]

  v7 = a2;
  Src = a2;
  *a7 = 0;
  result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a1)(
             **a1,
             a1,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v68);
  if ( result < 0 )
    return result;
  v9 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a4)(
         **a4,
         a4,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v67);
  if ( v9 < 0 )
    goto LABEL_88;
  memset(v70, 0, sizeof(v70));
  while ( v7 )
  {
    v10 = *v7;
    if ( !(_WORD)v10 )
      break;
    if ( v9 < 0 )
      goto LABEL_86;
    v11 = *v7;
    v12 = 0;
    v60 = 0;
    v13 = v10 + 2;
    if ( v13 >= v11 )
    {
      LODWORD(v55) = v13;
      v12 = (ITEMIDLIST *)CoTaskMemAlloc(v55);
      v60 = v12;
      if ( !v12 )
        goto LABEL_13;
      v14 = 0;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v14 = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, ITEMIDLIST *))ppMalloc->GetSize)(
                ppMalloc->GetSize,
                ppMalloc,
                v12);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
      }
      LODWORD(v55) = v14;
      memset(v12, 0, v55);
      v7 = Src;
      LODWORD(v52) = v11;
      memcpy(v12, Src, v52);
      *(USHORT *)((char *)&v12->mkid.cb + v11) = 0;
    }
    if ( v12 )
    {
      v9 = DisplayNameOfAsString(v12, (IShellFolder *)v68, (struct IShellFolder *)0x8001, &Size_4, HIDWORD(v55), v56);
      if ( v9 < 0 )
        goto LABEL_82;
      v15 = a6;
      ppunk = a6;
      if ( a6 )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))a6->AddRef)(a6->AddRef, a6);
      v72 = 0;
      v16 = ppunk;
      if ( !ppunk )
      {
        ParsingBindCtx = GetParsingBindCtx(
                           (int)v60,
                           (int)v68,
                           (struct IShellFolder2 *)(a5 & 1),
                           (LPBC *)&ppunk,
                           SHIDWORD(v55),
                           (struct IBindCtx **)v56);
        v16 = ppunk;
        v9 = ParsingBindCtx;
      }
      if ( v9 >= 0 )
      {
        if ( (a5 & 2) != 0 )
        {
          v18 = BindCtx_AddObjectParam_0(v15);
          v16 = ppunk;
          v9 = v18;
        }
        if ( v9 >= 0 )
        {
          v19 = (char *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
          v20 = v19;
          LOBYTE(v72) = 1;
          if ( v19 )
          {
            LOBYTE(v72) = 1;
            *(_DWORD *)v19 = &CDummyUnknown::`vftable'{for `IOleWindow'};
            *((_DWORD *)v19 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
            *((_DWORD *)v19 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
            *((_DWORD *)v19 + 3) = 1;
            *((_DWORD *)v19 + 4) = 0;
            *(GUID *)(v19 + 20) = GUID_NULL;
            *((_DWORD *)v19 + 9) = 0;
          }
          else
          {
            v20 = 0;
          }
          LOBYTE(v72) = 0;
          if ( v20 )
          {
            ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, const wchar_t *, _DWORD *))v16->__vftable[3].QueryInterface)(
              v16->__vftable[3].QueryInterface,
              v16,
              L"ValidateRegItems",
              v20);
            if ( (int)--v20[3] <= 0 )
              operator delete(v20, (const struct std::nothrow_t *)0x28);
          }
          v21 = *Src;
          if ( !(_WORD)v21 || (v22 = (unsigned __int16 *)((char *)Src + v21)) == 0 || !*v22 )
          {
            v23 = &GUID_NULL;
            v24 = v70;
            v25 = 12;
            while ( (IUnknown *)v23->Data1 == *v24 )
            {
              v23 = (GUID *)((char *)v23 + 4);
              ++v24;
              v26 = v25 < 4;
              v25 -= 4;
              if ( v26 )
                goto LABEL_38;
            }
            if ( _CreatePropertyBagBindCtx<_GUID>(
                   ppunk,
                   (LPBC *)&punk,
                   GUID_NULL.Data1,
                   *(int *)&GUID_NULL.Data2,
                   *(int *)GUID_NULL.Data4,
                   *(int *)&GUID_NULL.Data4[4]) >= 0 )
            {
              IUnknown_Set(&ppunk, punk);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                punk->Release,
                punk);
            }
          }
LABEL_38:
          v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, IUnknown *, LPWSTR, _DWORD, void **, _DWORD))v67->__vftable[1].QueryInterface)(
                 v67->__vftable[1].QueryInterface,
                 v67,
                 0,
                 ppunk,
                 Size_4,
                 0,
                 &v69,
                 0);
          if ( v9 >= 0 )
          {
            v27 = *Src;
            if ( (_WORD)v27 && (v28 = (unsigned __int16 *)((char *)Src + v27)) != 0 && *v28 )
            {
              v9 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *, _DWORD, GUID *, IUnknown **))v67->__vftable[1].Release)(
                     v67->__vftable[1].Release,
                     v67,
                     v69,
                     0,
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v63);
              if ( v9 >= 0 )
              {
                IUnknown_Set(&v67, v63);
                v29 = v69;
                v30 = *a7;
                pv = *a7;
                if ( v69 )
                {
                  if ( v30 )
                  {
                    v31 = (unsigned __int16 *)*a7;
                    v32 = 2;
                    do
                    {
                      v33 = *v31;
                      if ( !(_WORD)v33 )
                        break;
                      v32 += v33;
                      v31 = (unsigned __int16 *)((char *)v31 + v33);
                    }
                    while ( v31 );
                    v34 = v32 - 2;
                    v35 = (unsigned __int16 *)v69;
                    Size = v34;
                    v36 = 2;
                    do
                    {
                      v37 = *v35;
                      if ( !(_WORD)v37 )
                        break;
                      v36 += v37;
                      v35 = (unsigned __int16 *)((char *)v35 + v37);
                    }
                    while ( v35 );
                    LODWORD(v55) = v36 + v34;
                    v38 = (char *)CoTaskMemAlloc(v55);
                    if ( v38 )
                    {
                      LODWORD(v55) = v36 + Size;
                      memset(v38, 0, v55);
                      LODWORD(v53) = Size;
                      memcpy(v38, pv, v53);
                      LODWORD(v50) = v36;
                      memcpy(&v38[Size], v29, v50);
                    }
                    *a7 = v38;
                    CoTaskMemFree(pv);
                    CoTaskMemFree(v29);
                    v9 = v38 != 0 ? 0 : -2147024882;
LABEL_59:
                    v69 = 0;
                    if ( v9 >= 0 )
                      goto LABEL_60;
                    goto LABEL_62;
                  }
                }
                else if ( v30 )
                {
                  v69 = 0;
                  goto LABEL_60;
                }
                if ( !v69 )
                {
                  v9 = -2147024809;
                  goto LABEL_59;
                }
                *a7 = v69;
                v69 = 0;
LABEL_60:
                v9 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, ITEMIDLIST *, _DWORD, GUID *, IUnknown **))v68->__vftable[1].Release)(
                       v68->__vftable[1].Release,
                       v68,
                       v60,
                       0,
                       &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &v64);
                if ( v9 >= 0 )
                {
                  IUnknown_Set(&v68, v64);
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v64->Release)(
                    v64->Release,
                    v64);
                }
LABEL_62:
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v63->Release)(
                  v63->Release,
                  v63);
              }
            }
            else
            {
              v39 = v69;
              v40 = *a7;
              pva = *a7;
              if ( v69 && v40 )
              {
                v41 = (unsigned __int16 *)*a7;
                v42 = 2;
                do
                {
                  v43 = *v41;
                  if ( !(_WORD)v43 )
                    break;
                  v42 += v43;
                  v41 = (unsigned __int16 *)((char *)v41 + v43);
                }
                while ( v41 );
                v44 = v42 - 2;
                v45 = (unsigned __int16 *)v69;
                Size = v44;
                v46 = 2;
                do
                {
                  v47 = *v45;
                  if ( !(_WORD)v47 )
                    break;
                  v46 += v47;
                  v45 = (unsigned __int16 *)((char *)v45 + v47);
                }
                while ( v45 );
                LODWORD(v55) = v44 + v46;
                v48 = (char *)CoTaskMemAlloc(v55);
                if ( v48 )
                {
                  LODWORD(v55) = v46 + Size;
                  memset(v48, 0, v55);
                  LODWORD(v54) = Size;
                  memcpy(v48, pva, v54);
                  LODWORD(v51) = v46;
                  memcpy(&v48[Size], v39, v51);
                }
                *a7 = v48;
                CoTaskMemFree(pva);
                CoTaskMemFree(v39);
                v9 = v48 != 0 ? 0 : -2147024882;
              }
              else
              {
                v9 = 0;
                if ( !v40 )
                {
                  if ( v69 )
                    *a7 = v69;
                  else
                    v9 = -2147024809;
                }
              }
              v69 = 0;
            }
            CoTaskMemFree(v69);
          }
        }
      }
      CoTaskMemFree(Size_4);
      v72 = -1;
      v49 = ppunk;
      if ( ppunk )
      {
        ppunk = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v49->Release)(v49->Release, v49);
      }
LABEL_82:
      CoTaskMemFree(v60);
      v7 = (unsigned __int16 *)((char *)Src + *Src);
      Src = v7;
    }
    else
    {
LABEL_13:
      v9 = -2147024882;
      v7 = (unsigned __int16 *)((char *)v7 + *v7);
      Src = v7;
    }
  }
  if ( v9 < 0 )
  {
LABEL_86:
    CoTaskMemFree(*a7);
    *a7 = 0;
    goto LABEL_87;
  }
  if ( !*a7 )
    v9 = -2147467259;
LABEL_87:
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v67->Release)(v67->Release, v67);
LABEL_88:
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v68->Release)(v68->Release, v68);
  return v9;
}
