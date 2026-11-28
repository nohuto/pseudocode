/*
 * XREFs of ?ConvertTopViewIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAPAU1@@Z @ 0x69957975
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957880 (-_BrowseObjectInternal@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z @ 0x699579F0 (-SHBindToHandlerByIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@2PAPAX@Z.c)
 *     ?IsIDListUnderHomeGroup@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69957A67 (-IsIDListUnderHomeGroup@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AAF1E2 (-ConvertIDListEnumMode@@YGJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 */

HRESULT __userpurge ConvertTopViewIDList@<eax>(
        int a1@<edx>,
        const struct _ITEMIDLIST_ABSOLUTE *a2@<ecx>,
        LPITEMIDLIST *a3,
        const unsigned __int16 *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  HRESULT v5; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  int v8; // eax
  const struct _GUID *v9; // [esp+Ch] [ebp-48h]
  const struct _ITEMIDLIST_ABSOLUTE *v10; // [esp+Ch] [ebp-48h]
  const struct _GUID *v11; // [esp+Ch] [ebp-48h]
  void **v12; // [esp+10h] [ebp-44h]
  struct _ITEMIDLIST_ABSOLUTE **v13; // [esp+10h] [ebp-44h]
  void **v14; // [esp+10h] [ebp-44h]
  IUnknown *ppunk; // [esp+24h] [ebp-30h] BYREF
  IUnknown *punk; // [esp+28h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-28h] BYREF
  CLSID pclsid; // [esp+30h] [ebp-24h] BYREF

  pv = 0;
  *a3 = 0;
  v5 = SHBindToHandlerByIDList(a2, (struct IBindCtx *)a2, (const struct _GUID *)&ppunk, v9, v12);
  if ( v5 < 0 )
  {
    if ( IsIDListUnderHomeGroup(v10) )
    {
      v5 = ConvertIDListEnumMode((enum FOLDER_ENUM_MODE)&pv, v10, v13);
      if ( v5 < 0 )
        goto LABEL_4;
      v5 = SHBindToHandlerByIDList(v7, (struct IBindCtx *)v7, (const struct _GUID *)&punk, v11, v14);
      if ( v5 < 0 )
        goto LABEL_4;
      IUnknown_Set(&ppunk, punk);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    if ( v5 < 0 )
      goto LABEL_4;
  }
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, CLSID *))ppunk->__vftable[1].QueryInterface)(
         ppunk->__vftable[1].QueryInterface,
         ppunk,
         &pclsid) < 0 )
  {
    if ( a1 )
      v8 = LoadTopView(&pclsid, (const unsigned __int16 *)v10, (struct TOPVIEWKEY *)v13);
    else
      v8 = -2147467259;
    if ( v8 >= 0
      || (v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CLSID *))ppunk->__vftable[1].AddRef)(
                 ppunk->__vftable[1].AddRef,
                 ppunk,
                 &pclsid),
          v5 >= 0) )
    {
      v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CLSID *, IUnknown **))ppunk->__vftable[1].Release)(
             ppunk->__vftable[1].Release,
             ppunk,
             &pclsid,
             &punk);
      if ( v5 >= 0 )
      {
        v5 = SHGetIDListFromObject(punk, a3);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
    }
  }
  else
  {
    v5 = SHILClone(v10, v13);
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))ppunk->Release)(ppunk->Release, ppunk);
LABEL_4:
  CoTaskMemFree(pv);
  return v5;
}
