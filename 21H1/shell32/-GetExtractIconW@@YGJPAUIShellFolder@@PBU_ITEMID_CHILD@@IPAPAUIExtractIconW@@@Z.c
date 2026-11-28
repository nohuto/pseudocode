/*
 * XREFs of ?GetExtractIconW@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAPAUIExtractIconW@@@Z @ 0x69912D2B
 * Callers:
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z @ 0x6995F098 (-ExtractIconFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@IPAPAUHICON__@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CExtractIconWForA@@QAE@PAUIExtractIconA@@@Z @ 0x69A72DFE (--0CExtractIconWForA@@QAE@PAUIExtractIconA@@@Z.c)
 *     BindCtx_SetMode_3 @ 0x69A7301F (BindCtx_SetMode_3.c)
 */

HRESULT __userpurge GetExtractIconW@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        unsigned int a5,
        struct IExtractIconW **a6)
{
  HRESULT v7; // edi
  LPBC v8; // edx
  int v9; // eax
  IShellFolder v10; // eax
  void *v11; // eax
  CExtractIconWForA *v12; // eax
  char *v13; // edi
  const ITEMIDLIST *v15; // [esp+14h] [ebp-24h] BYREF
  void *ppvItem; // [esp+18h] [ebp-20h] BYREF
  struct IExtractIconA *v17; // [esp+1Ch] [ebp-1Ch] BYREF
  LPBC ppbc; // [esp+20h] [ebp-18h] BYREF
  _DWORD v19[4]; // [esp+24h] [ebp-14h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v15 = a1;
  v19[0] = 0;
  if ( !a1 )
  {
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), IShellFolder *, _DWORD, _DWORD, _DWORD, GUID *, _DWORD, _DWORD *))a2->lpVtbl->GetUIObjectOf)(
           a2->lpVtbl->GetUIObjectOf,
           a2,
           0,
           0,
           0,
           &_GUID_000214fa_0000_0000_c000_000000000046,
           0,
           v19);
    goto LABEL_10;
  }
  v7 = SHCreateItemWithParent(0, a2, a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
  if ( v7 >= 0 )
  {
    v8 = 0;
    ppbc = 0;
    if ( ((unsigned __int16)a3 & 0x820) != 0 )
    {
      v7 = BindCtx_SetMode_3(&ppbc);
      if ( v7 < 0 )
      {
LABEL_8:
        SafeRelease<IBindCtx>(&ppbc);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(*(_DWORD *)(*(_DWORD *)ppvItem + 8), ppvItem);
LABEL_10:
        if ( v7 >= 0 && v19[0] )
          goto LABEL_25;
        goto LABEL_12;
      }
      v9 = BindCtx_AddObjectParam_1(ppbc, 0);
      v8 = ppbc;
      v7 = v9;
    }
    if ( v7 >= 0 )
      v7 = (*(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, _DWORD *))(*(_DWORD *)ppvItem + 12))(
             *(_DWORD *)(*(_DWORD *)ppvItem + 12),
             ppvItem,
             v8,
             &BHID_ThumbnailHandler,
             &_GUID_000214fa_0000_0000_c000_000000000046,
             v19);
    goto LABEL_8;
  }
LABEL_12:
  if ( v15 && ((unsigned __int8)a3 & 0x20) != 0 )
  {
    v7 = -2147483638;
  }
  else
  {
    v10.lpVtbl = a2->lpVtbl;
    v17 = 0;
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), IShellFolder *, _DWORD, bool, const ITEMIDLIST **, GUID *, _DWORD, struct IExtractIconA **))v10.lpVtbl->GetUIObjectOf)(
           v10.lpVtbl->GetUIObjectOf,
           a2,
           0,
           v15 != 0,
           v15 != 0 ? &v15 : 0,
           &_GUID_000214eb_0000_0000_c000_000000000046,
           0,
           &v17);
    if ( v7 >= 0 )
    {
      if ( v17 )
      {
        v11 = operator new(0x114u, (const struct std::nothrow_t *)&std::nothrow);
        ppvItem = v11;
        v20 = 0;
        if ( v11 )
          v12 = CExtractIconWForA::CExtractIconWForA((CExtractIconWForA *)v11, v17);
        else
          v12 = 0;
        v20 = -1;
        if ( v12 )
          v13 = (char *)v12 + 4;
        else
          v13 = 0;
        v19[0] = v13;
        v7 = v13 != 0 ? 0 : -2147024882;
        ((void (__thiscall *)(HRESULT (__stdcall *)(IExtractIconA *, UINT, PSTR, UINT, int *, UINT *), struct IExtractIconA *))v17->lpVtbl[1].GetIconLocation)(
          v17->lpVtbl[1].GetIconLocation,
          v17);
      }
      else
      {
        v7 = -2147467259;
      }
    }
  }
LABEL_25:
  *(_DWORD *)a4 = v19[0];
  return v7;
}
