/*
 * XREFs of ?ParseDisplayName@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69CBACA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x699142BA (-GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z.c)
 *     ?_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z @ 0x69969DC5 (-_ILCombineAndFree@@YGJPAU_ITEMIDLIST_RELATIVE@@0PAPAU1@@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBUDELEGATEBASEITEM@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69CBB1D2 (-s_CreateItemID@-$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SGJPBUDELEGATEBASEITEM@@PAUIPro.c)
 */

int __userpurge CDelegateFolderBaseNoUI::ParseDisplayName@<eax>(
        const struct _GUID *a1@<ebx>,
        CDelegateFolderBaseNoUI *this,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *pszStart,
        unsigned int *a6,
        struct _ITEMIDLIST_RELATIVE **a7,
        unsigned int *a8)
{
  struct _ITEMIDLIST_RELATIVE **v8; // esi
  int v9; // edi
  PWSTR v10; // eax
  ITEMIDLIST *v11; // ebx
  int v12; // eax
  int v14; // [esp-4h] [ebp-20h]
  void **v15; // [esp+0h] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE *v16; // [esp+0h] [ebp-1Ch]
  struct _ITEMIDLIST_RELATIVE **v17; // [esp+4h] [ebp-18h]
  ITEMIDLIST *v18; // [esp+8h] [ebp-14h] BYREF
  PWSTR v19; // [esp+Ch] [ebp-10h]
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v21; // [esp+14h] [ebp-8h] BYREF
  LPVOID pv; // [esp+18h] [ebp-4h] BYREF

  v8 = a7;
  v9 = -2147024809;
  if ( a7 )
  {
    *a7 = 0;
    if ( GetObjectFromBindCtx(
           (int)L"DelegateNamedProperties",
           (int)a4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &ppv,
           a1,
           v15) >= 0 )
    {
      v9 = CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(&pv, *((_DWORD *)this + 3));
      if ( v9 < 0 )
      {
LABEL_16:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v9;
      }
      v10 = StrChrW(pszStart, 0x5Cu);
      if ( v10 && (v19 = v10 + 1, v10[1]) )
      {
        v11 = (ITEMIDLIST *)pv;
        v9 = (*(int (__thiscall **)(_DWORD, CDelegateFolderBaseNoUI *, LPVOID, struct IBindCtx *, GUID *, void **))(*(_DWORD *)this + 20))(
               *(_DWORD *)(*(_DWORD *)this + 20),
               this,
               pv,
               a4,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v21);
        if ( v9 < 0 )
        {
LABEL_15:
          CoTaskMemFree(v11);
          goto LABEL_16;
        }
        v9 = (*(int (__thiscall **)(_DWORD, void *, HWND, struct IBindCtx *, PWSTR, _DWORD, ITEMIDLIST **, unsigned int *, int))(*(_DWORD *)v21 + 12))(
               *(_DWORD *)(*(_DWORD *)v21 + 12),
               v21,
               a3,
               a4,
               v19,
               0,
               &v18,
               a8,
               v14);
        if ( v9 >= 0 )
        {
          v12 = _ILCombineAndFree(v18, v11, (struct _ITEMIDLIST_RELATIVE *)&pv, v16, v17);
          v11 = (ITEMIDLIST *)pv;
          v9 = v12;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      }
      else
      {
        v11 = (ITEMIDLIST *)pv;
        if ( !a8 )
          goto LABEL_13;
        v18 = (ITEMIDLIST *)pv;
        (*(void (__thiscall **)(_DWORD, CDelegateFolderBaseNoUI *, int, ITEMIDLIST **, unsigned int *))(*(_DWORD *)this + 36))(
          *(_DWORD *)(*(_DWORD *)this + 36),
          this,
          1,
          &v18,
          a8);
      }
      v8 = a7;
LABEL_13:
      if ( v9 >= 0 )
      {
        *v8 = (struct _ITEMIDLIST_RELATIVE *)v11;
        v11 = 0;
      }
      goto LABEL_15;
    }
  }
  return v9;
}
