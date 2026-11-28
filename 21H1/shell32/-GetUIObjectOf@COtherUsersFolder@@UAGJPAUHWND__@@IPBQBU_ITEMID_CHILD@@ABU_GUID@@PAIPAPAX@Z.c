/*
 * XREFs of ?GetUIObjectOf@COtherUsersFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B696F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512 (-_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall COtherUsersFolder::GetUIObjectOf(
        COtherUsersFolder *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int v7; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v14; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v15; // [esp+4h] [ebp-48h]
  const struct _GUID *v16; // [esp+4h] [ebp-48h]
  const struct _GUID *v17; // [esp+4h] [ebp-48h]
  const struct _GUID *v18; // [esp+4h] [ebp-48h]
  const struct _GUID *v19; // [esp+4h] [ebp-48h]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-40h] BYREF
  HWND v21; // [esp+30h] [ebp-1Ch]
  COtherUsersFolder *v22; // [esp+34h] [ebp-18h]
  LPCITEMIDLIST *apidl; // [esp+38h] [ebp-14h]
  ASSOCIATIONELEMENT rgClasses; // [esp+3Ch] [ebp-10h] BYREF

  v22 = this;
  *ppv = 0;
  v21 = a2;
  apidl = a4;
  v7 = -2147467262;
  if ( IsEqualGUID(v10, v15) )
    return SHCreateDataObject(*((LPCITEMIDLIST *)v22 + 14), cidl, apidl, 0, riid, ppv);
  if ( cidl == 1 )
  {
    if ( IsEqualGUID(v11, v16) || IsEqualGUID(v12, v17) )
      return COtherUsersFolder::_GetIconExtractor(
               (COtherUsersFolder *)((char *)v22 - 12),
               (const struct _ITEMID_CHILD *)*apidl,
               riid,
               ppv);
    if ( IsEqualGUID(v13, v18) )
    {
      rgClasses.hkClass = 0;
      rgClasses.pszClass = 0;
      rgClasses.ac = ASSOCCLASS_FOLDER;
      return AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    if ( IsEqualGUID(v14, v19) )
    {
      pdcm.hwnd = v21;
      pdcm.pcmcb = 0;
      pdcm.pidlFolder = 0;
      pdcm.cidl = 1;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      pdcm.psf = v22 != (COtherUsersFolder *)12 ? (IShellFolder *)v22 : 0;
      pdcm.apidl = apidl;
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  return v7;
}
