/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z @ 0x69A9AF31 (-ParseRelativeNameFromParentIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUIBindCtx@@PAPAU1@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E (-GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x69C609FE (-_BrowseObject@CBaseShellFolderViewCB@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

void *__stdcall CNetFolderViewCB::_OnOpenRemotePrinters(IUnknown **a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  void *IDList; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v4; // ecx
  void *v5; // esi
  void *v6; // edx
  HRESULT v7; // eax
  LPVOID *p_pv; // ecx
  void *v9; // edx
  void *v10; // eax
  void *v11; // eax
  struct IBindCtx *v13; // [esp+0h] [ebp-40h]
  unsigned int v14; // [esp+0h] [ebp-40h]
  struct _ITEMIDLIST_ABSOLUTE **v15; // [esp+4h] [ebp-3Ch]
  const char *v16; // [esp+4h] [ebp-3Ch]
  int v17; // [esp+8h] [ebp-38h]
  unsigned __int16 v18[2]; // [esp+14h] [ebp-2Ch] BYREF
  char v19; // [esp+18h] [ebp-28h]
  LPVOID *v20; // [esp+1Ch] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE *v21; // [esp+20h] [ebp-20h] BYREF
  char v22; // [esp+24h] [ebp-1Ch]
  LPVOID v23; // [esp+28h] [ebp-18h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-14h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  v23 = 0;
  v25 = 1;
  v20 = &v23;
  v21 = 0;
  v22 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)a1[10], &v21);
  LOBYTE(v25) = 0;
  v5 = IDList;
  if ( v22 )
  {
    v4 = (const struct _ITEMIDLIST_ABSOLUTE *)v20;
    v6 = *v20;
    *v20 = v21;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( (int)v5 >= 0 )
  {
    pv = 0;
    *(_DWORD *)v18 = 0;
    v19 = 1;
    LOBYTE(v25) = 3;
    v7 = ParseRelativeNameFromParentIDList(
           (const ITEMIDLIST *)v23,
           (int)v5,
           v4,
           (const struct _ITEMIDLIST_ABSOLUTE *)v18,
           v13,
           v15);
    LOBYTE(v25) = 2;
    v5 = (void *)v7;
    if ( v19 )
    {
      p_pv = &pv;
      v9 = pv;
      pv = *(LPVOID *)v18;
      if ( v9 )
        CoTaskMemFree(v9);
    }
    if ( (int)v5 >= 0
      && (v5 = (void *)CBaseShellFolderViewCB::_BrowseObject(
                         a1,
                         (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                         (unsigned int)p_pv),
          (int)v5 >= 0) )
    {
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrcb.cpp", v5, v14, v16, v17);
    }
    LOBYTE(v25) = 0;
    v10 = pv;
    pv = 0;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\netfldrcb.cpp",
      v5,
      (unsigned int)v13,
      (const char *)v15,
      v17);
  }
  v25 = -1;
  v11 = v23;
  v23 = 0;
  if ( v11 )
    CoTaskMemFree(v11);
  return v5;
}
