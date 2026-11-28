/*
 * XREFs of __ftol2 @ 0x699A8400
 * Callers:
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AAEXPAUPROGRESS_DATA@@@Z @ 0x698F25AD (-_IncrementOnTimer@CBrowserProgressAggregator@@AAEXPAUPROGRESS_DATA@@@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x6995A667 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     __ftol2_sse_excpt @ 0x699A83DC (__ftol2_sse_excpt.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z @ 0x69A7C936 (-_ExecuteOptinState@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 *     ?GetResolution@CImageData@@UAGJPAK0@Z @ 0x69AF6540 (-GetResolution@CImageData@@UAGJPAK0@Z.c)
 *     ?_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z @ 0x69B228B3 (-_CalculateRate@COperationStatusTileRateCalculator@@AAEN_K000000PAN@Z.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B28FDC (-_PutStateMachineOnHold@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z @ 0x69B29226 (-_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z @ 0x69B2B49C (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AAEJIN@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z @ 0x69B2B660 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AAEJIIN@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z @ 0x69B2C7AD (-_UpdateTimerState@COperationStatusTileProgressTimer@@AAEX_K00000N@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z @ 0x69B2CAB4 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z.c)
 *     ?Base32EncodeHandlerName@@YGJPBEIPAPAGPAI@Z @ 0x69B4D9DF (-Base32EncodeHandlerName@@YGJPBEIPAPAGPAI@Z.c)
 *     ?ConvertARGBToColorizationParameters@@YGXKHPAU_DWM_COLORIZATION_PARAMETERS@@@Z @ 0x69C656A7 (-ConvertARGBToColorizationParameters@@YGXKHPAU_DWM_COLORIZATION_PARAMETERS@@@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z @ 0x69C8E605 (-_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AAEXABV?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@@Z @ 0x69C8EFA9 (-_ProcessColorBuckets@CAutoColorization@@AAEXABV-$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V-$.c)
 *     ?s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z @ 0x69C8F5E9 (-s_IsBrighterBucket@CAutoColorization@@SG_NPAVCPixelBucket@@0I@Z.c)
 *     ?ConvertColorizationParametersToARGB@@YGXPAU_DWM_COLORIZATION_PARAMETERS@@PAK@Z @ 0x69C902E7 (-ConvertColorizationParametersToARGB@@YGXPAU_DWM_COLORIZATION_PARAMETERS@@PAK@Z.c)
 *     ?_ChannelValueAtTime@CAnimationTimeline@@AAEEJEE@Z @ 0x69C908FB (-_ChannelValueAtTime@CAnimationTimeline@@AAEEJEE@Z.c)
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 *     ?SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z @ 0x69D02B7A (-SetColor@CColorizationColor@@AAEXNABVCRGBColor@@@Z.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z @ 0x69D0A03D (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG0@Z.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z @ 0x69D0B0D1 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ??$InRange@NNN@@YG_NNNN@Z @ 0x69D0EBA8 (--$InRange@NNN@@YG_NNNN@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __usercall _ftol2@<eax>(double a1@<st0>)
{
  int v1; // edx
  unsigned int result; // eax
  float v3; // [esp+0h] [ebp-20h]

  v1 = HIDWORD(a1);
  result = (__int64)a1;
  if ( result || (v1 = (unsigned __int64)(__int64)a1 >> 32, (v1 & 0x7FFFFFFF) != 0) )
  {
    if ( v1 >= 0 )
    {
      v3 = a1 - (double)(__int64)a1;
      result -= __CFADD__(LODWORD(v3), 0x7FFFFFFF);
    }
    else
    {
      return (__PAIR64__(result, -(float)(a1 - (double)(__int64)a1)) + 0x7FFFFFFF) >> 32;
    }
  }
  return result;
}
