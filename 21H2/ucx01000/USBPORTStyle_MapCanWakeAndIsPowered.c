/*
 * XREFs of USBPORTStyle_MapCanWakeAndIsPowered @ 0x1C001EA70
 * Callers:
 *     USBPORTStyle_MapPowerStateInformation @ 0x1C001EAA4 (USBPORTStyle_MapPowerStateInformation.c)
 * Callees:
 *     <none>
 */

bool __fastcall USBPORTStyle_MapCanWakeAndIsPowered(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  bool result; // al

  v3 = *(_DWORD *)(a2 + 4LL * a3 + 16);
  if ( a3 > *(_DWORD *)(a2 + 44) )
  {
    result = 0;
    if ( (v3 & 0xFFFFFFFB) != 0 )
    {
      *(_BYTE *)(a1 + 32) = 0;
      result = 1;
      goto LABEL_4;
    }
  }
  else
  {
    result = v3 != 0;
  }
  *(_BYTE *)(a1 + 32) = result;
LABEL_4:
  *(_BYTE *)(a1 + 33) = result;
  return result;
}
