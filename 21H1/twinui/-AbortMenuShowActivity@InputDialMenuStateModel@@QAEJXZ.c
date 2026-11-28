/*
 * XREFs of ?AbortMenuShowActivity@InputDialMenuStateModel@@QAEJXZ @ 0x100A232D
 * Callers:
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AAEJH@Z @ 0x100A2123 (-_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z @ 0x100A22B0 (-OnIdleStateChanged@CInputDialExperienceManager@@UAGJH@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102A2CC2 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

int __thiscall InputDialMenuStateModel::AbortMenuShowActivity(InputDialMenuStateModel *this)
{
  if ( **((_DWORD **)this + 103) == 1 )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(-2147467260);
  return 0;
}
