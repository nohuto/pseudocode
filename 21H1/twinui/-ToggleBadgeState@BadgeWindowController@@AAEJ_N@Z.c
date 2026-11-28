/*
 * XREFs of ?ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z @ 0x1023E7E5
 * Callers:
 *     ?OnInvoked@BadgeWindowController@@UAGJXZ @ 0x1023D980 (-OnInvoked@BadgeWindowController@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SGX$$QAW4BadgeState@@$$QA_N@Z @ 0x1023C108 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z @ 0x1023E98A (-UpdateBadgeState@BadgeWindowController@@AAEJW4BadgeState@@@Z.c)
 */

void *__thiscall BadgeWindowController::ToggleBadgeState(BadgeWindowController *this, bool a2)
{
  void *updated; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  BOOL v8; // [esp+8h] [ebp-8h] BYREF
  unsigned __int8 v9[4]; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9[0] = 0;
  v8 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 32))(
         *(_DWORD *)(**((_DWORD **)this + 4) + 32),
         *((_DWORD *)this + 4)) != 1;
  updated = (void *)BadgeWindowController::UpdateBadgeState(this, v8);
  v4 = updated;
  if ( (int)updated >= 0 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState,bool>(&v8, v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      784,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      updated,
      v6,
      v7,
      v8);
    return v4;
  }
}
