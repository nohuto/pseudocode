/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x1C015A0A4
 * Callers:
 *     IppPathSetTimeout @ 0x1C00316E4 (IppPathSetTimeout.c)
 *     IppCreateForwardPath @ 0x1C0156E54 (IppCreateForwardPath.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0031DBC (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppPathSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  unsigned int v3; // edx
  unsigned int v4; // r9d
  int v5; // eax
  int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // r10d
  int v9; // r11d

  v3 = a1[105];
  if ( a1[85] >= 0x1388u )
    a1[89] |= 1u;
  v4 = a1[83];
  if ( v3 >= 2 * v4 || (a1[89] & 1) != 0 )
    v5 = 2;
  else
    v5 = v3 >= v4;
  if ( a1[107] || v5 == 2 )
  {
    v6 = a2 + 1;
    if ( a2 == -1 )
      v6 = 1;
  }
  else if ( v5 == 1 )
  {
    v6 = a2 + 60;
    if ( a2 == -60 )
      v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 80, v6) )
  {
    if ( v9 )
      IppTimerUpdateNextExpirationTick(v8, v7);
  }
}
