/*
 * XREFs of EQoSpLogAppMarkingSettingAndStatus @ 0x1C022CDEC
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C022D0A4 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C0119514 (McTemplateK0q_EtwWriteTransfer.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x1C0149D40 (McTemplateK0d_EtwWriteTransfer.c)
 */

int __fastcall EQoSpLogAppMarkingSettingAndStatus(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax

  if ( (int)a1 >= 0 )
  {
    result = EQoSpPolicyAppMarkingSetting + 1;
    if ( (unsigned int)(EQoSpPolicyAppMarkingSetting + 1) <= 2 && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      return McTemplateK0d_EtwWriteTransfer(a1, &AppMarkingSettingInfo, a3, EQoSpPolicyAppMarkingSetting);
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    return McTemplateK0q_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingAppMarkingError, 0LL, a1);
  }
  return result;
}
