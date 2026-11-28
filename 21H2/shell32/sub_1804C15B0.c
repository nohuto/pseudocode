/*
 * XREFs of sub_1804C15B0 @ 0x1804C15B0
 * Callers:
 *     sub_1804BE680 @ 0x1804BE680 (sub_1804BE680.c)
 * Callees:
 *     sub_18001B7A4 @ 0x18001B7A4 (sub_18001B7A4.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1802CA1C8 @ 0x1802CA1C8 (sub_1802CA1C8.c)
 */

__int64 __fastcall sub_1804C15B0(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v13; // edi

  v13 = sub_1800C69B8((LPVOID *)(a1 + 136), a6, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v13 >= 0 )
  {
    v13 = sub_1800C69B8((LPVOID *)(a1 + 160), a7, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 >= 0 )
    {
      v13 = sub_1800C69B8((LPVOID *)(a1 + 112), a8, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v13 >= 0 )
      {
        *(_DWORD *)(a1 + 236) = a9;
        *(_DWORD *)(a1 + 244) = a5;
        *(_BYTE *)(a1 + 240) = a2;
        sub_1802CA1C8((__int64 *)(a1 + 256), a3);
        sub_18001B7A4((__int64 *)(a1 + 248), a4);
      }
    }
  }
  return (unsigned int)v13;
}
