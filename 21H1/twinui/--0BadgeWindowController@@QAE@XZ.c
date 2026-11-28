/*
 * XREFs of ??0BadgeWindowController@@QAE@XZ @ 0x1023C38F
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeMana.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E9E6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9E6C.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@WRL@Microsoft@@QAE@XZ @ 0x1023C356 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIBadgeWindowController@@UIBadgeWindow.c)
 */

BadgeWindowController *__thiscall BadgeWindowController::BadgeWindowController(BadgeWindowController *this)
{
  int v2; // ecx
  BadgeWindowController *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler>(this);
  *(_DWORD *)this = &BadgeWindowController::`vftable'{for `IBadgeWindowController'};
  *((_DWORD *)this + 1) = &BadgeWindowController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBadgeWindowInteractionHandler>'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = SHTaskPoolGetUniqueContext();
  *((_DWORD *)this + 10) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (BadgeWindowController *)((char *)this + 44),
    (int)"EnterpriseChromeEDPGlyphDrag",
    v2);
  *((_DWORD *)this + 11) = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  result = this;
  *((_DWORD *)this + 58) = 0;
  return result;
}
