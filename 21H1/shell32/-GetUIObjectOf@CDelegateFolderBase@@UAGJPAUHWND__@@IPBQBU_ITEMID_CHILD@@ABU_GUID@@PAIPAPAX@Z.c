/*
 * XREFs of ?GetUIObjectOf@CDelegateFolderBase@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBC9D0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69CBAB00 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 */

HRESULT __stdcall CDelegateFolderBase::GetUIObjectOf(
        CDelegateFolderBase *this,
        HWND a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4,
        const struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-28h]
  DEFCONTEXTMENU pdcm; // [esp+8h] [ebp-24h] BYREF

  *ppv = 0;
  if ( !IsEqualGUID(v8, v9) )
    return CDelegateFolderBaseNoUI::GetUIObjectOf(this, a2, a3, a4, riid, a6, ppv);
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0;
  pdcm.pidlFolder = 0;
  memset(&pdcm.punkAssociationInfo, 0, 12);
  pdcm.cidl = a3;
  pdcm.apidl = (LPCITEMIDLIST *)a4;
  pdcm.psf = this != (CDelegateFolderBase *)4 ? (IShellFolder *)this : 0;
  return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
