/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x698E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z @ 0x698E4000 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AAEJW4tagCPCAT@@ABU_GUID@@PAPAX@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69966007 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AAEPAUCPCATIDL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __userpurge CControlPanelCategoryFolder::GetUIObjectOf@<eax>(
        CControlPanelCategoryFolder *a1@<ecx>,
        const struct _GUID *a2@<esi>,
        CControlPanelCategoryFolder *this,
        HWND a4,
        UINT cidl,
        const struct _ITEMIDLIST_RELATIVE **apidl,
        const struct _GUID *riid,
        unsigned int *a8,
        void **ppv)
{
  int v9; // edx
  struct CPCATIDL *v10; // ebx
  const struct _GUID *v13; // [esp-4h] [ebp-30h]
  const struct _GUID *v14; // [esp-4h] [ebp-30h]
  const struct _GUID *v15; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v16; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-2Ch]
  DEFCONTEXTMENU pdcm; // [esp+8h] [ebp-24h] BYREF

  v9 = -2147024809;
  *ppv = 0;
  if ( cidl && apidl )
    v10 = CControlPanelCategoryFolder::_IsValidCategoryPidl(a1, *apidl);
  else
    v10 = 0;
  if ( v10 )
  {
    if ( IsEqualGUID(a2, v15) )
      return CControlPanelCategoryFolder::_GetCategoryIcon(*((_DWORD *)v10 + 2), riid, ppv);
    if ( IsEqualGUID(v13, v16) )
    {
      pdcm.hwnd = a4;
      pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)this + 6);
      pdcm.cidl = cidl;
      pdcm.apidl = (LPCITEMIDLIST *)apidl;
      pdcm.pcmcb = 0;
      pdcm.psf = (IShellFolder *)this;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    else
    {
      if ( !IsEqualGUID(v14, v17) )
        return -2147467262;
      return SHCreateDataObject(*((LPCITEMIDLIST *)this + 6), cidl, (LPCITEMIDLIST *)apidl, 0, riid, ppv);
    }
  }
  return v9;
}
