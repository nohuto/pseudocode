/*
 * XREFs of ?Shell_GetStockImageIndex@@YGHW4SHSTOCKICONID@@@Z @ 0x6991E221
 * Callers:
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?ForceImagePresent@CLayerCallback@@UAGJPAUILayerImageList@@H@Z @ 0x698CC350 (-ForceImagePresent@CLayerCallback@@UAGJPAUILayerImageList@@H@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 *     ?IsExemptFromPurging@@YG_NH@Z @ 0x699777F2 (-IsExemptFromPurging@@YG_NH@Z.c)
 *     ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430 (-GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AAEXXZ @ 0x69A537EA (-_AddPropCtrlText@CFilterControl@@AAEXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z @ 0x69A5446D (-_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z.c)
 *     ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8 (-SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AAEHHH@Z @ 0x69AA6217 (-_PurgeIcons@CIconCache@@AAEHHH@Z.c)
 *     _SHGetNoAssocIconIndex@0 @ 0x69ABBE50 (_SHGetNoAssocIconIndex@0.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall Shell_GetStockImageIndex()
{
  size_t v1; // [esp-4h] [ebp-22Ch]
  enum SHSTOCKICONID v2; // [esp+0h] [ebp-228h]
  struct _SHSTOCKICONINFO *v3; // [esp+4h] [ebp-224h]
  _BYTE v4[12]; // [esp+8h] [ebp-220h] BYREF
  int iIconIndex; // [esp+14h] [ebp-214h]
  WCHAR pszIconPath[262]; // [esp+18h] [ebp-210h] BYREF

  LODWORD(v1) = 536;
  memset(v4, 0, v1);
  if ( GetShellIconLocation(v2, v3) < 0 )
    return -1;
  else
    return Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
}
