/*
 * XREFs of ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x180288E38
 * Callers:
 *     ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1802899DC (-_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E9B20 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::SetBrightness(CBacklightController *this, unsigned __int8 a2)
{
  DWORD AcValueIndex; // esi
  unsigned int v3; // ebx
  signed int ActiveScheme; // edi
  GUID *ActivePolicyGuid; // [rsp+40h] [rbp+8h] BYREF

  AcValueIndex = a2;
  v3 = 0;
  *((_BYTE *)this + 1) = a2;
  ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  if ( ActiveScheme )
    goto LABEL_6;
  ActiveScheme = PowerWriteACValueIndex(
                   0LL,
                   ActivePolicyGuid,
                   &GUID_VIDEO_SUBGROUP,
                   &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                   AcValueIndex);
  if ( !ActiveScheme )
  {
    ActiveScheme = PowerWriteDCValueIndex(
                     0LL,
                     ActivePolicyGuid,
                     &GUID_VIDEO_SUBGROUP,
                     &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS,
                     AcValueIndex);
    if ( !ActiveScheme )
      PowerApplySettingChanges(&GUID_VIDEO_SUBGROUP, &GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS);
  }
  LocalFree(ActivePolicyGuid);
  if ( ActiveScheme )
  {
LABEL_6:
    if ( ActiveScheme > 0 )
      return (unsigned __int16)ActiveScheme | 0x80070000;
    else
      return (unsigned int)ActiveScheme;
  }
  return v3;
}
