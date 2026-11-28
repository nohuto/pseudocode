/*
 * XREFs of ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894
 * Callers:
 *     ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0 (-GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x69A5C26E (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z @ 0x69AC69EA (-CreateHDrop@CFSIDLData@@QAEJPAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC72E0 (-GetFileAttributesW@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4 (-GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702 (-GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x69B3A6FD (-Realloc@CTGlobalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z @ 0x69B3DB9D (-_PrepareMedium@CMVPTokenData@@AAEJPAUtagSTGMEDIUM@@K@Z.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B75439 (-_AddPathToClipboard@CFilePropSheetPage@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ @ 0x69CBC7E5 (-CreateInstance_IEnumConnectionPoints@@YAJPAPAUIEnumConnectionPoints@@KZZ.c)
 * Callees:
 *     <none>
 */

int __userpurge CTGlobalAllocPolicy::Alloc@<eax>(
        char a1@<dl>,
        void *dwBytes,
        _DWORD *dwBytes_4,
        unsigned int a4,
        void **a5)
{
  HGLOBAL v5; // eax
  SIZE_T _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = dwBytes;
  v5 = GlobalAlloc(a1 & 0x40, _FFFFFFFC);
  *dwBytes_4 = v5;
  return v5 != 0 ? 0 : -2147024882;
}
