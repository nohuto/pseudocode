/*
 * XREFs of ConvertBtoHFrame @ 0x1C0021798
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 *     USB2LIB_GetSMASK @ 0x1C00216D0 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C002173C (USB2LIB_GetCMASK.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertBtoHFrame(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  if ( a2 == 0xFF )
  {
LABEL_5:
    *a4 = 0;
    goto LABEL_4;
  }
  if ( a2 > 6u )
  {
    if ( a2 == 7 )
      ++a1;
    goto LABEL_5;
  }
  *a4 = a2 + 1;
LABEL_4:
  *a3 = a1;
}
