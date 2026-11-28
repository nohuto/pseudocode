/*
 * XREFs of _ILCreateFromPathEx@20 @ 0x69AAB4E4
 * Callers:
 *     ?CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A28917 (-CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A294C0 (-DragEnter@CBurnAudioCDExtension@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z @ 0x69A2BB54 (-_AddStagedFilesToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A2F546 (-_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A3057E (-_GetIDListForDriveIndex@CCDBurn@@CGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A305CD (-_GetIDListForStagingFolder@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHObjectProperties@16 @ 0x69A59410 (_SHObjectProperties@16.c)
 *     _GetCachedIniForFolder@16 @ 0x69A6489F (_GetCachedIniForFolder@16.c)
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 *     _SHILCreateFromPath@12 @ 0x69AAB990 (_SHILCreateFromPath@12.c)
 *     ?CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z @ 0x69B9E420 (-CreateStream@CDynamicStorage@@UAGJPBGKKKPAPAUIStream@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AAEJXZ @ 0x69B9EE36 (-_EnsureDirectory@CDynamicStorage@@AAEJXZ.c)
 *     ?_Init@CInsertDiscDialog@@AAEJXZ @ 0x69BFF5BB (-_Init@CInsertDiscDialog@@AAEJXZ.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IAEJXZ @ 0x69C5423E (-_EnsureIDList@CRecycleBinBase@@IAEJXZ.c)
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z @ 0x69AAB2E7 (-_CFPBindCtx@@YGJPAUIUnknown@@W4ILCREATE_FLAGS@@PAPAUIBindCtx@@@Z.c)
 */

HRESULT __thiscall ILCreateFromPathEx(const WCHAR *this, int a2, LPITEMIDLIST *a3, SFGAOF *psfgaoOut)
{
  SFGAOF v4; // edi
  HRESULT v5; // ebx
  IBindCtx *pbc; // [esp+14h] [ebp-8h] BYREF

  v4 = 0;
  *a3 = 0;
  pbc = 0;
  v5 = _CFPBindCtx((int)this, a2, &pbc);
  if ( v5 >= 0 )
  {
    if ( psfgaoOut )
      v4 = *psfgaoOut;
    v5 = SHParseDisplayName(this, pbc, a3, v4, psfgaoOut);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pbc);
  return v5;
}
