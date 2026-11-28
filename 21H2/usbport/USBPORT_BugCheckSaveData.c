/*
 * XREFs of USBPORT_BugCheckSaveData @ 0x1C0038AC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_BugCheckSaveData(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rdi
  int v6; // eax
  bool v7; // zf

  if ( ReasonSpecificDataLength >= 0x30 )
  {
    if ( USBPORT_CurrentFdo )
    {
      v5 = *(_QWORD *)(USBPORT_CurrentFdo + 64);
      USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
      if ( *(_QWORD *)(v5 + 5952) )
      {
        v6 = *(_DWORD *)(v5 + 5960);
        if ( v6 )
        {
          v7 = ReasonSpecificData[2] == 0;
          ReasonSpecificData[10] = v6;
          if ( !v7 )
          {
            *((_OWORD *)ReasonSpecificData + 1) = GuidSaveUsbData;
            *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)(v5 + 5952);
          }
        }
      }
    }
  }
}
