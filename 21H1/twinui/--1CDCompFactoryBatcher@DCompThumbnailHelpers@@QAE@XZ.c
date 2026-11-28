/*
 * XREFs of ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@XZ @ 0x100E2B69
 * Callers:
 *     ?RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ @ 0x100DEEA0 (-RemoveFrame@CDCompAbstractThumbnail@@MAGXXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E0680 (-SetRect@CDCompAbstractThumbnail@@MAGJABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QAE@XZ @ 0x1022C10E (--1CAutoBatcher@CDCompAbstractThumbnail@@QAE@XZ.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?Finish3DAnimation@CDCompAbstractThumbnail@@MAGJXZ @ 0x1022CF80 (-Finish3DAnimation@CDCompAbstractThumbnail@@MAGJXZ.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z @ 0x1022E600 (-SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0 (-SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEvent.c)
 *     ?SetZOrder@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@_N@Z @ 0x1022E7D0 (-SetZOrder@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@_N@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022EA40 (-Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z @ 0x1022ED70 (-WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100E1310 (-EndUpdates@CSwitchThumbnailDeviceManager@@UAGX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(
        CSwitchThumbnailDeviceManager **this)
{
  CSwitchThumbnailDeviceManager *v2; // ecx
  void (__stdcall *v3)(CSwitchThumbnailDeviceManager *, int); // esi
  CSwitchThumbnailDeviceManager *v4; // ecx
  CSwitchThumbnailDeviceManager *v5; // ecx
  CSwitchThumbnailDeviceManager *v6; // ecx

  v2 = *this;
  if ( v2 )
  {
    v3 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *, int))(*(_DWORD *)v2 + 16);
    if ( v3 == CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(v2, 0);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, _DWORD))v3)(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, 0);
  }
  v4 = this[1];
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      this[1]);
  v5 = this[1];
  if ( v5 )
  {
    this[1] = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  }
  v6 = *this;
  if ( *this )
  {
    *this = 0;
    (*(void (__thiscall **)(_DWORD, CSwitchThumbnailDeviceManager *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  }
}
