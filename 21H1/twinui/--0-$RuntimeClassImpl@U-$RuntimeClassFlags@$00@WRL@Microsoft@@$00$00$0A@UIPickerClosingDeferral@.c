/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QAE@XZ @ 0x1024241F
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x102423E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UITrayClockFlyoutExperienceManager@Exp.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIMiracastBannerResizeEventArgs@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10243B76 (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIMiracastBannerResizeEventArgs@Experi.c)
 *     ??0?$RuntimeClass@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103077F6 (--0-$RuntimeClass@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@X.c)
 *     ??0?$RuntimeClass@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10317415 (--0-$RuntimeClass@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031744C (--0-$RuntimeClass@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Mic.c)
 *     ??0?$RuntimeClass@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x10317483 (--0-$RuntimeClass@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@.c)
 *     ??0?$RuntimeClass@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x103174BA (--0-$RuntimeClass@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE.c)
 *     ??0?$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031B933 (--0-$RuntimeClass@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@.c)
 *     ??0?$RuntimeClass@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031B96A (--0-$RuntimeClass@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@@WRL@Microsof.c)
 *     ??0?$RuntimeClass@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031E112 (--0-$RuntimeClass@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??0?$RuntimeClass@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1031E149 (--0-$RuntimeClass@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@@WRL@Microsoft@@QAE@X.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(
        _DWORD *this)
{
  _DWORD *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents((IRudeWindowManagerEvents *)(this + 1));
  result = this;
  this[3] = 1;
  return result;
}
