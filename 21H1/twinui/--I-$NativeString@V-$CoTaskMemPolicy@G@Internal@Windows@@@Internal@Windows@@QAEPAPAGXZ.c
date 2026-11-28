/*
 * XREFs of ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEPAPAGXZ @ 0x101A14A2
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34@PAPAUIAsyncAction@34@@Z @ 0x101C5630 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UAGJUDateTime@Foundation@Windows@@UTimeSpan@34.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ @ 0x10259F71 (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AAEJXZ.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

_DWORD *__thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&(
        _DWORD *this)
{
  _DWORD *result; // eax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this);
  this[1] = -1;
  result = this;
  this[2] = -1;
  return result;
}
