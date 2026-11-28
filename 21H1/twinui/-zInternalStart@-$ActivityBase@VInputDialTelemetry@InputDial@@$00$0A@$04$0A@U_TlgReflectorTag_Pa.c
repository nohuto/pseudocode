/*
 * XREFs of ?zInternalStart@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1010A20D
 * Callers:
 *     ?StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109D89 (-StartActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109F30 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109F9B (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x1010A006 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291AC8 (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291B2A (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291B95 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291C00 (-StartActivity@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291C6B (-StartActivity@SendReactivateEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x1029C3A7 (-StartActivity@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAEXPBG@Z @ 0x1029C412 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QAEXPBG@Z.c)
 *     ?StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2A40 (-StartActivity@OnActivationChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2AAB (-StartActivity@OnAppidChangedActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2B16 (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2B81 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2BEC (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2C57 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A8363 (-StartActivity@VolumeChangeActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  int v2; // esi
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v4)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v5; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v5);
  v2 = this[6];
  if ( **((_DWORD **)InputDial::InputDialTelemetry::Instance() + 1) <= 5u )
  {
    *(_DWORD *)(v2 + 8) = 0;
    *(_DWORD *)(v2 + 12) = 0;
    *(_DWORD *)(v2 + 16) = 0;
    *(_DWORD *)(v2 + 20) = 0;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  result = v5;
  *(_DWORD *)v2 = 1;
  if ( result )
  {
    v5 = result;
    v4 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
