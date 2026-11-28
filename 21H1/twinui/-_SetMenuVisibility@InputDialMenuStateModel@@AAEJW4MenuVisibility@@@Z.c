/*
 * XREFs of ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AAEJXZ @ 0x100D903D (-_ProcessIHMShowEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3E57 (-_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4934 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4E4C (-_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4FD2 (-_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A57C2 (-_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5827 (-_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ @ 0x102A5D88 (-_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102A2CC2 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

int __thiscall InputDialMenuStateModel::_SetMenuVisibility(int *this, int a2)
{
  _DWORD *v3; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    112,
    "SetMenuVisibility: visibility=%d",
    a2);
  if ( !a2 )
  {
    v3 = (_DWORD *)this[103];
    *((_BYTE *)this + 192) = 0;
    if ( *v3 == 1 )
      wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (int)(this + 97),
        -2147467260);
  }
  *this = a2;
  return 0;
}
