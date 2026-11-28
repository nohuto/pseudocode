/*
 * XREFs of ??1?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@QAE@XZ @ 0x1022B021
 * Callers:
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x100DCFA0 (-CreateThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUHWND__@@KPBUtagSIZE@@PAUtag.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@ABU_GUID@@PAPAX@Z @ 0x100DEC00 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@W4CustomP.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z @ 0x100DFFE0 (-SetParent@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E02F0 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@UtagSIZE@@ABU_GUID@@PAPAX.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E33B0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B240 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@A.c)
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@Comp.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IDCompThumbnailParent>::~ComPtr<IDCompThumbnailParent>(int *this)
{
  return Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(this);
}
