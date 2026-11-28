/*
 * XREFs of sub_18004E270 @ 0x18004E270
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18004DCAC @ 0x18004DCAC (sub_18004DCAC.c)
 *     sub_18004E0B0 @ 0x18004E0B0 (sub_18004E0B0.c)
 *     sub_18004F594 @ 0x18004F594 (sub_18004F594.c)
 *     sub_18055A610 @ 0x18055A610 (sub_18055A610.c)
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055E60C @ 0x18055E60C (sub_18055E60C.c)
 *     sub_18055E8B0 @ 0x18055E8B0 (sub_18055E8B0.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 *     sub_18056A1F4 @ 0x18056A1F4 (sub_18056A1F4.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 *     sub_1805717D0 @ 0x1805717D0 (sub_1805717D0.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 *     sub_180574560 @ 0x180574560 (sub_180574560.c)
 *     sub_180574CF8 @ 0x180574CF8 (sub_180574CF8.c)
 *     sub_180577380 @ 0x180577380 (sub_180577380.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

LPVOID sub_18004E270()
{
  LPVOID Value; // rbx
  _DWORD *v2; // rax

  if ( dword_1807007A0 == -1 )
    return &unk_1807074C0;
  Value = TlsGetValue(dword_1807007A0);
  if ( !Value )
  {
    v2 = (_DWORD *)sub_1800B8AC0(0x240uLL);
    Value = v2;
    if ( v2 )
    {
      v2[130] |= 0x40u;
      TlsSetValue(dword_1807007A0, v2);
      return Value;
    }
    return &unk_1807074C0;
  }
  return Value;
}
