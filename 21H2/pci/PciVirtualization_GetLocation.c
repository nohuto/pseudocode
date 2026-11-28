/*
 * XREFs of PciVirtualization_GetLocation @ 0x1C006BC80
 * Callers:
 *     <none>
 * Callees:
 *     PciGetConfigSlotAndBus @ 0x1C001B618 (PciGetConfigSlotAndBus.c)
 */

__int64 __fastcall PciVirtualization_GetLocation(__int64 a1, unsigned __int16 a2, _WORD *a3, _BYTE *a4, _BYTE *a5)
{
  _WORD *v5; // r10
  __int64 v9; // r11
  char v10; // al
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_WORD **)(a1 + 200);
  v12 = 0;
  v11 = 0;
  if ( a2 >= v5[193] )
    return 3221225485LL;
  PciGetConfigSlotAndBus(a1, v5[189] + a2 * v5[190], (int *)&v11, &v12);
  v10 = v12;
  *a3 = *(_DWORD *)(v9 + 28) >> 8;
  *a4 = v10;
  *a5 = (8 * v11) | (v11 >> 5) & 7;
  return 0LL;
}
