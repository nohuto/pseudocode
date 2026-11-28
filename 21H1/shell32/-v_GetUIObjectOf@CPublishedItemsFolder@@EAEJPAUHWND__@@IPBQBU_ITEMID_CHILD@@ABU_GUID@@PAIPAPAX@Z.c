/*
 * XREFs of ?v_GetUIObjectOf@CPublishedItemsFolder@@EAEJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B4CF50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  HRESULT TargetItemForIDList; // edi
  const struct _GUID *v11; // [esp+0h] [ebp-40h]
  const struct _GUID *v12; // [esp+0h] [ebp-40h]
  const struct _GUID *v13; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-3Ch]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-34h] BYREF
  void **ppv; // [esp+30h] [ebp-10h]
  LPCITEMIDLIST *apidl; // [esp+34h] [ebp-Ch]
  void *v18; // [esp+38h] [ebp-8h] BYREF

  v18 = a2;
  apidl = a4;
  ppv = a7;
  *a7 = 0;
  TargetItemForIDList = -2147467262;
  if ( IsEqualGUID(v11, v13) )
    return SHCreateDataObject(this[17], cidl, apidl, 0, riid, ppv);
  if ( cidl == 1 )
  {
    if ( IsEqualGUID(v12, v14) )
    {
      pdcm.hwnd = (HWND)v18;
      pdcm.pcmcb = 0;
      pdcm.pidlFolder = 0;
      if ( this == (LPCITEMIDLIST *)24 )
        pdcm.psf = 0;
      else
        pdcm.psf = (IShellFolder *)(this + 4);
      pdcm.apidl = apidl;
      pdcm.cidl = 1;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (unsigned __int16 **)this - 6,
                            (const struct _ITEMIDLIST_RELATIVE *)*apidl,
                            &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v18);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, const struct _GUID *, void **))(*(_DWORD *)v18 + 12))(
                              *(_DWORD *)(*(_DWORD *)v18 + 12),
                              v18,
                              0,
                              &BHID_SFUIObject,
                              riid,
                              ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
  }
  return TargetItemForIDList;
}
