/*
 * XREFs of ?SetBrightness@CBacklightController@@QAEJE@Z @ 0x102A8192
 * Callers:
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AAEJH@Z @ 0x102A8B35 (-_ChangeBrightness@InputGlobalToolHandler@@AAEJH@Z.c)
 *     ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20 (-OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CBacklightController::SetBrightness(CBacklightController *this, unsigned __int8 a2)
{
  int v2; // edi
  signed int ActiveScheme; // esi
  bool v4; // cc
  GUID *ActivePolicyGuid; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  *((_BYTE *)this + 1) = a2;
  ActiveScheme = PowerGetActiveScheme(0, &ActivePolicyGuid);
  v4 = ActiveScheme <= 0;
  if ( ActiveScheme )
    goto LABEL_6;
  ActiveScheme = PowerWriteACValueIndex(
                   0,
                   ActivePolicyGuid,
                   &GUID_VIDEO_SUBGROUP,
                   &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                   a2);
  if ( !ActiveScheme )
  {
    ActiveScheme = PowerWriteDCValueIndex(
                     0,
                     ActivePolicyGuid,
                     &GUID_VIDEO_SUBGROUP,
                     &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                     a2);
    if ( !ActiveScheme )
      PowerApplySettingChanges(&GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
  }
  LocalFree(ActivePolicyGuid);
  v4 = ActiveScheme <= 0;
  if ( ActiveScheme )
  {
LABEL_6:
    if ( v4 )
      return ActiveScheme;
    else
      return (unsigned __int16)ActiveScheme | 0x80070000;
  }
  return v2;
}
