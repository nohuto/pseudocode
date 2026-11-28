/*
 * XREFs of ??$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Z @ 0x1032289B
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPositionCache@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E4B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowPosi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTouchViewPerfTrackCallback@@QAE@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x10322A6C (--0CTouchViewPerfTrackCallback@@QAE@W4PICKER_TYPE@@W4PICKER_MODE@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CTouchViewPerfTrackCallback,enum PICKER_TYPE const &,enum PICKER_MODE const &>(
        int *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  void *v5; // eax
  int v6; // edi

  *a1 = 0;
  v5 = operator new(0x1Cu);
  if ( v5 )
  {
    v6 = CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(v5, *a2, *a3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowPositionCache>::Release(*a1);
    *a1 = v6;
  }
  return a1;
}
