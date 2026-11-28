/*
 * XREFs of sub_180570320 @ 0x180570320
 * Callers:
 *     sub_180571CE0 @ 0x180571CE0 (sub_180571CE0.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_1804AD3D4 @ 0x1804AD3D4 (sub_1804AD3D4.c)
 *     sub_18056073C @ 0x18056073C (sub_18056073C.c)
 *     sub_180561AD0 @ 0x180561AD0 (sub_180561AD0.c)
 *     sub_180572C30 @ 0x180572C30 (sub_180572C30.c)
 */

__int64 __fastcall sub_180570320(__int64 a1, void *a2, char a3, int a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edi

  if ( (*(_BYTE *)(a1 + 496) & 8) != 0 && a2 )
  {
    sub_18056073C(a1, 0);
    sub_180047A80(*(_QWORD *)(a1 + 280), 0);
    sub_180572C30(a1, 0LL);
    v9 = sub_180561AD0(v8, a2, a3, a4);
    if ( !v9 )
    {
      sub_1804AD3D4(*(_QWORD *)(a1 + 280), 0LL, 0);
      sub_180572C30(a1, 1LL);
    }
  }
  else
  {
    return (unsigned int)sub_180561AD0(a1, a2, a3, a4);
  }
  return v9;
}
