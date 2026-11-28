/*
 * XREFs of sub_1801E3CE0 @ 0x1801E3CE0
 * Callers:
 *     sub_1801E2860 @ 0x1801E2860 (sub_1801E2860.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E3690 @ 0x1801E3690 (sub_1801E3690.c)
 */

__int64 __fastcall sub_1801E3CE0(__int64 a1, int a2, const PROPVARIANT *a3)
{
  int v6; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  v6 = 1;
  if ( a3->vt )
  {
    v6 = sub_1801E3690(a1, a3, 0LL);
    if ( v6 == 1 )
    {
      v6 = PropVariantCopy(&pvarDest, a3);
      if ( v6 >= 0 )
      {
        if ( (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 56), a2, &pvarDest) == -1 )
        {
          v6 = -2147024882;
        }
        else
        {
          v6 = 0;
          *(_BYTE *)(a1 + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)v6;
}
