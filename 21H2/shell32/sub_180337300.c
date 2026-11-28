/*
 * XREFs of sub_180337300 @ 0x180337300
 * Callers:
 *     sub_180328150 @ 0x180328150 (sub_180328150.c)
 *     sub_180329690 @ 0x180329690 (sub_180329690.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 * Callees:
 *     sub_18032D684 @ 0x18032D684 (sub_18032D684.c)
 *     sub_1803377A8 @ 0x1803377A8 (sub_1803377A8.c)
 *     sub_1803393D0 @ 0x1803393D0 (sub_1803393D0.c)
 */

void __fastcall sub_180337300(__int64 a1, char a2)
{
  char v3; // cl
  int v4; // r8d
  int v5; // eax

  v3 = a2 & 1;
  if ( *(_BYTE *)(a1 + 155) && (!v3 || v3 == *(_BYTE *)(a1 + 158)) )
  {
    v4 = a2 & 2;
    if ( v3 )
    {
      v5 = sub_1803393D0(a1, v4 != 0);
    }
    else
    {
      if ( (a2 & 2) == 0 )
      {
LABEL_9:
        *(_WORD *)(a1 + 155) = 0;
        *(_DWORD *)(a1 + 8) = 0;
        if ( *(_BYTE *)(a1 + 153) )
          sub_18032D630(a1, 1, v4);
        else
          sub_18032D684(a1, 0.5, 0.1, 20, 0.5, 0.1, 20);
        return;
      }
      v5 = sub_1803377A8(a1);
    }
    if ( v5 < 0 )
      return;
    goto LABEL_9;
  }
}
