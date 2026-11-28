/*
 * XREFs of ?GetUIObjectOf@CPCSettingsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69AA85C0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69AAA014 (-_GetItemIcon@CPCSettingsFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CPCSettingsFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v10; // [esp+4h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-28h]
  DEFCONTEXTMENU pdcm; // [esp+8h] [ebp-24h] BYREF

  *ppv = 0;
  if ( a3 != 1 || !a4 )
    return -2147024809;
  if ( IsEqualGUID(v8, v10) )
    return CPCSettingsFolder::_GetItemIcon((CPCSettingsFolder *)this, *a4, riid, ppv);
  if ( !IsEqualGUID(v9, v11) )
    return -2147467262;
  pdcm.hwnd = a2;
  if ( this )
    pdcm.pcmcb = (IContextMenuCB *)(this + 2);
  else
    pdcm.pcmcb = 0;
  pdcm.pidlFolder = this[15];
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  pdcm.psf = (IShellFolder *)this;
  pdcm.cidl = 1;
  memset(&pdcm.punkAssociationInfo, 0, 12);
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
