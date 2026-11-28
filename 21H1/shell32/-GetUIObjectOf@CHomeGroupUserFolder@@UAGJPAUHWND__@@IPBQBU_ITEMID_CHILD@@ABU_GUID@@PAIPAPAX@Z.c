/*
 * XREFs of ?GetUIObjectOf@CHomeGroupUserFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C629A0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDataObject@24 @ 0x698B2F30 (_SHCreateDataObject@24.c)
 *     _AssocCreateForClasses@16 @ 0x698FD2D0 (_AssocCreateForClasses@16.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CHomeGroupMachineImage_CreateInstance@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69C61BFB (-CHomeGroupMachineImage_CreateInstance@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z @ 0x69C6373F (-_GetString@CHomeGroupUserFolder@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAG@Z.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::GetUIObjectOf(
        CHomeGroupUserFolder *this,
        HWND a2,
        UINT cidl,
        LPCITEMIDLIST *a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int String; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v13; // [esp+0h] [ebp-4Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-48h]
  const struct _GUID *v15; // [esp+4h] [ebp-48h]
  void **v16; // [esp+4h] [ebp-48h]
  const struct _GUID *v17; // [esp+4h] [ebp-48h]
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-40h] BYREF
  CHomeGroupUserFolder *v19; // [esp+30h] [ebp-1Ch]
  LPCITEMIDLIST *apidl; // [esp+34h] [ebp-18h]
  LPVOID pv; // [esp+38h] [ebp-14h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [esp+3Ch] [ebp-10h] BYREF

  v19 = this;
  pv = a2;
  apidl = a4;
  String = -2147467262;
  if ( IsEqualGUID(v10, v14) )
    return SHCreateDataObject(*((LPCITEMIDLIST *)v19 + 9), cidl, apidl, 0, riid, ppv);
  if ( cidl == 1 )
  {
    if ( IsEqualGUID(v11, v15) || IsEqualGUID(v12, (const struct _GUID *)v16) )
    {
      String = CHomeGroupUserFolder::_GetString(
                 (CHomeGroupUserFolder *)((char *)v19 - 12),
                 (const struct _ITEMID_CHILD *)*apidl,
                 &PKEY_ParsingName,
                 (unsigned __int16 **)&pv);
      if ( String >= 0 )
      {
        String = CHomeGroupMachineImage_CreateInstance(
                   (int)riid,
                   (const unsigned __int16 *)pv,
                   (const unsigned __int16 *)ppv,
                   v12,
                   v16);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      if ( IsEqualGUID(v12, (const struct _GUID *)v16) )
      {
        rgClasses.ac = ASSOCCLASS_FOLDER;
        rgClasses.hkClass = 0;
        rgClasses.pszClass = 0;
        return AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
      }
      if ( IsEqualGUID(v13, v17) )
      {
        pdcm.hwnd = (HWND)pv;
        pdcm.pcmcb = 0;
        pdcm.pidlFolder = 0;
        pdcm.cidl = 1;
        memset(&pdcm.punkAssociationInfo, 0, 12);
        pdcm.psf = v19 != (CHomeGroupUserFolder *)12 ? (IShellFolder *)v19 : 0;
        pdcm.apidl = apidl;
        return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
    }
  }
  return String;
}
