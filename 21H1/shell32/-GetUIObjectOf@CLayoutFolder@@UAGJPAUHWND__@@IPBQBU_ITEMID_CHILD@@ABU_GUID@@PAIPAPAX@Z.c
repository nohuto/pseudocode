/*
 * XREFs of ?GetUIObjectOf@CLayoutFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69B14360
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CLayoutFolder::GetUIObjectOf(
        CLayoutFolder *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **a7)
{
  HRESULT StringProperty; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-254h]
  const struct _GUID *v11; // [esp+0h] [ebp-254h]
  const struct _GUID *v12; // [esp+0h] [ebp-254h]
  const struct _GUID *v13; // [esp+0h] [ebp-254h]
  unsigned __int16 *v14; // [esp+0h] [ebp-254h]
  const struct _GUID *v15; // [esp+4h] [ebp-250h]
  const struct _GUID *v16; // [esp+4h] [ebp-250h]
  const struct _GUID *v17; // [esp+4h] [ebp-250h]
  const struct _GUID *v18; // [esp+4h] [ebp-250h]
  unsigned int v19; // [esp+4h] [ebp-250h]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-248h] BYREF
  HWND v21; // [esp+30h] [ebp-224h]
  void **ppv; // [esp+34h] [ebp-220h]
  LPCITEMIDLIST *apidl; // [esp+38h] [ebp-21Ch] BYREF
  ASSOCIATIONELEMENT rgClasses; // [esp+3Ch] [ebp-218h] BYREF
  WCHAR pszIconFile[260]; // [esp+48h] [ebp-20Ch] BYREF

  v21 = a2;
  apidl = a4;
  *a7 = 0;
  StringProperty = -2147467263;
  ppv = a7;
  if ( IsEqualGUID(v10, v15) )
    return SHCreateDataObject(*((LPCITEMIDLIST *)this + 8), cidl, apidl, 0, riid, ppv);
  if ( cidl == 1 )
  {
    if ( IsEqualGUID(v11, v16) )
    {
      rgClasses.hkClass = 0;
      rgClasses.pszClass = 0;
      rgClasses.ac = ASSOCCLASS_FOLDER;
      return AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    if ( IsEqualGUID(v12, v17) )
    {
      pdcm.hwnd = v21;
      pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)this + 8);
      pdcm.pcmcb = 0;
      pdcm.cidl = 1;
      pdcm.apidl = apidl;
      pdcm.psf = this != (CLayoutFolder *)20 ? (IShellFolder *)this : 0;
      memset(&pdcm.punkAssociationInfo, 0, 12);
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    if ( IsEqualGUID(v13, v18) )
    {
      StringProperty = GetStringProperty(
                         (const struct _ITEMID_CHILD *)*apidl,
                         this != (CLayoutFolder *)20 ? this : 0,
                         (struct _tagpropertykey *)&PKEY_IconPath,
                         pszIconFile,
                         0x104u,
                         v14,
                         v19);
      if ( StringProperty >= 0 )
      {
        v21 = (HWND)PathParseIconLocationW(pszIconFile);
        StringProperty = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, (void **)&apidl);
        if ( StringProperty >= 0 )
        {
          StringProperty = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, WCHAR *, HWND))(*apidl)[6].mkid.abID)(
                             *(_DWORD *)(*apidl)[6].mkid.abID,
                             apidl,
                             pszIconFile,
                             v21);
          if ( StringProperty >= 0 )
            StringProperty = (*(int (__thiscall **)(_DWORD, LPCITEMIDLIST *, const struct _GUID *, void **))&(*apidl)->mkid.cb)(
                               *(_DWORD *)&(*apidl)->mkid.cb,
                               apidl,
                               riid,
                               ppv);
          (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST *))(*apidl)[2].mkid.abID)(
            *(_DWORD *)(*apidl)[2].mkid.abID,
            apidl);
        }
      }
    }
    else
    {
      return -2147024809;
    }
  }
  return StringProperty;
}
