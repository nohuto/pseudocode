/*
 * XREFs of ?_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@Z @ 0x100E30F3
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E33B0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B240 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@A.c)
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@Comp.c)
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B440 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@Utag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSwitchThumbnailFactory::_GetParentVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct IDCompThumbnailParent **a3)
{
  struct IDCompThumbnailParent **v4; // esi

  if ( a2 )
    return (**(int (__thiscall ***)(_DWORD, struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
             **(_DWORD **)a2,
             a2,
             &_GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
             a3);
  v4 = (struct IDCompThumbnailParent **)((char *)this + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
  *a3 = *v4;
  return 0;
}
