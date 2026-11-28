/*
 * XREFs of ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QBEPBGXZ @ 0x69950273
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6995017A (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z @ 0x6997A483 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@0PBG1_N2@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z @ 0x6997AC4D (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QAEXABUDesktopDataForTracelog@@@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x6997B132 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPBUWorkAreaWithDPI@@.c)
 *     _lambda_2e8639fe938a693c101e0c6e4570a4e3_::operator() @ 0x69983CC7 (_lambda_2e8639fe938a693c101e0c6e4570a4e3_--operator().c)
 *     _lambda_35f5d40d4b3f235ac2d480ea444c629c_::operator() @ 0x6998FB41 (_lambda_35f5d40d4b3f235ac2d480ea444c629c_--operator().c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABUIconGridItem@@@Z @ 0x699A7216 (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXABU.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A780D (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A787F (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z @ 0x699A78F1 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QAEXHABUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z @ 0x699A7974 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QAEXABUIconGridItem@@@Z.c)
 *     ?_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PBGPAPAG@Z @ 0x69C45631 (-_GetThumbnailPathFromPropertyBag@CFolderThumbnail@@AAEJPAUIPropertyBag@@PBGPAPAG@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QAEXPBGABUDesktopDataForTracelog@@@Z @ 0x69D0DA61 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QAEXPBGABUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(
        const WCHAR **this)
{
  const WCHAR *result; // eax

  result = *this;
  if ( !*this )
    return &pszSubIdList;
  return result;
}
