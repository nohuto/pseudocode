/*
 * XREFs of IPSecSignalReplayCheckFailure @ 0x1C0239A00
 * Callers:
 *     IPSecCheckReplayPostAuth @ 0x1C0237608 (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     IPSecAuditEvent @ 0x1C0184974 (IPSecAuditEvent.c)
 */

void __fastcall IPSecSignalReplayCheckFailure(int a1, _DWORD *a2, int a3)
{
  int v5; // ecx
  ULONG v6; // r8d
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx

  if ( !a1 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 29;
    goto LABEL_17;
  }
  v5 = a1 - 1;
  if ( !v5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_18;
    }
    v8 = 30;
LABEL_17:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_a4fa6dbbb0ca39e93831b80d8a61897e_Traceguids);
LABEL_18:
    v6 = 4961;
    goto LABEL_19;
  }
  if ( v5 != 1 )
    return;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Fu, (__int64)&WPP_a4fa6dbbb0ca39e93831b80d8a61897e_Traceguids);
  }
  v6 = 4962;
LABEL_19:
  IPSecAuditEvent(a2, a3, v6);
}
