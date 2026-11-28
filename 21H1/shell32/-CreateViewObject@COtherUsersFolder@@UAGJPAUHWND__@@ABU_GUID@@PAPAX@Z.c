/*
 * XREFs of ?CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B68910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0COtherUsersFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B682E0 (--0COtherUsersFolderViewCB@@QAE@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _CFDFolderNotifySourceWrapper_CreateInstance@12 @ 0x69B913B7 (_CFDFolderNotifySourceWrapper_CreateInstance@12.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

HRESULT __stdcall COtherUsersFolder::CreateViewObject(IShellView *this, HWND a2, IID *riid, void **ppv)
{
  HRESULT v4; // edi
  BOOL v5; // esi
  COtherUsersFolderViewCB *v6; // eax
  IShellFolderViewCB *v7; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-3Ch]
  struct _GUID *v11; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-38h]
  const struct _GUID *v15; // [esp+4h] [ebp-38h]
  const struct _GUID *v16; // [esp+4h] [ebp-38h]
  const struct _GUID *v17; // [esp+4h] [ebp-38h]
  SFV_CREATE pcsfv; // [esp+18h] [ebp-24h] BYREF
  IShellView *ppsv[4]; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]

  v4 = -2147467262;
  ppsv[0] = this;
  *ppv = 0;
  if ( !IsEqualGUID(v10, v14) )
  {
    if ( !IsEqualGUID(v11, v15) )
    {
      if ( IsEqualGUID(v12, v16) )
        return CFDFolderNotifySourceWrapper_CreateInstance(ppv);
      if ( !IsEqualGUID(v13, v17) )
        return v4;
    }
    return QISearch(&ppsv[0][-3], &`COtherUsersFolder::QueryInterface'::`2'::qit, riid, ppv);
  }
  v5 = GetCurrentHomeGroupBarrierLayout((enum tagLAYOUTTYPE *)v11) >= 0;
  pcsfv.pshf = 0;
  pcsfv.psvOuter = 0;
  pcsfv.cbSize = 16;
  v6 = (COtherUsersFolderViewCB *)operator new(0x2Cu);
  if ( v6 )
    v7 = (IShellFolderViewCB *)COtherUsersFolderViewCB::COtherUsersFolderViewCB(
                                 v6,
                                 (const struct _ITEMIDLIST_ABSOLUTE *)ppsv[0][14].lpVtbl,
                                 v5);
  else
    v7 = 0;
  pcsfv.psfvcb = v7;
  v4 = QISearch(
         &ppsv[0][-3],
         &`COtherUsersFolder::QueryInterface'::`2'::qit,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&pcsfv.pshf);
  if ( v4 >= 0 )
  {
    ppsv[0] = 0;
    v20 = 0;
    v4 = SHCreateShellFolderView(&pcsfv, ppsv);
    if ( v4 >= 0 )
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), IShellView *, IID *, void **))ppsv[0]->lpVtbl->QueryInterface)(
             ppsv[0]->lpVtbl->QueryInterface,
             ppsv[0],
             riid,
             ppv);
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pcsfv.pshf->lpVtbl->Release)(
      pcsfv.pshf->lpVtbl->Release,
      pcsfv.pshf);
    v20 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppsv);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&pcsfv.psfvcb);
  return v4;
}
