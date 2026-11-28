/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x103B4F04
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x100ED3DB (-InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ.c)
 */

void *__thiscall TabletModeController::PersistModeTriggerCachedValue(TabletModeController *this)
{
  HKEY v2; // ecx
  void *v3; // eax
  void *v4; // edi
  LSTATUS v6; // eax
  void *v7; // esi
  bool v8; // sf
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  BYTE Data[4]; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = (HKEY)*((_DWORD *)this + 110);
  if ( !v2 )
  {
    v3 = (void *)TabletModeController::InitializeModeTriggerCachedValue(this);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        948,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v3,
        v9,
        v10,
        v11);
      return v4;
    }
    v2 = (HKEY)*((_DWORD *)this + 110);
  }
  *(_DWORD *)Data = *((_DWORD *)this + 109);
  v6 = RegSetValueExW(v2, L"ModeTriggerCachedValue", 0, 4u, Data, 4u);
  v7 = (void *)v6;
  v8 = v6 < 0;
  if ( v6 > 0 )
  {
    v7 = (void *)((unsigned __int16)v6 | 0x80070000);
    v8 = 1;
  }
  if ( !v8 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    955,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    v7,
    v9,
    v10,
    v11);
  return v7;
}
