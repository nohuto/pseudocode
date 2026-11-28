/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800DA04C
 * Callers:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1800034EC (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z @ 0x18000E560 (-ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005ED80 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800D9B94 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x180223F9C (-_AddPropCtrlText@CFilterControl@@AEAAXXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x180224EEC (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x180289280 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18028EE14 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHGetNoAssocIconIndex @ 0x1802A82E0 (SHGetNoAssocIconIndex.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180063F90 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

int __fastcall Shell_GetStockImageIndex(unsigned int a1)
{
  struct _SHSTOCKICONINFO v3; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&v3, 0, sizeof(v3));
  if ( (int)GetShellIconLocation(a1, &v3) < 0 )
    return -1;
  else
    return Shell_GetCachedImageIndexW(v3.szPath, v3.iIcon, 0);
}
