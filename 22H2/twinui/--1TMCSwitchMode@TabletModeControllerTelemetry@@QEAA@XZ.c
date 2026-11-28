/*
 * XREFs of ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800294A4
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800292D4 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18009DAEC (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x1803D6C10 (--1TabletModeController@@UEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002954C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(
        TabletModeControllerTelemetry::TMCSwitchMode *this)
{
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
