/*
 * XREFs of USBPORT_BugCheckSaveLog @ 0x1C0038BB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_BugCheckSaveLog(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rbx
  bool v6; // zf

  if ( ReasonSpecificDataLength >= 0x30 )
  {
    if ( USBPORT_CurrentFdo )
    {
      v5 = *(_QWORD *)(USBPORT_CurrentFdo + 64);
      USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
      v6 = ReasonSpecificData[2] == 0;
      ReasonSpecificData[10] = *(_DWORD *)(v5 + 28);
      if ( !v6 )
      {
        if ( *(_DWORD *)(v5 + 28) )
        {
          *((_OWORD *)ReasonSpecificData + 1) = GuidSaveLog;
          *((_QWORD *)ReasonSpecificData + 4) = *(_QWORD *)(v5 + 40);
        }
      }
    }
  }
}
