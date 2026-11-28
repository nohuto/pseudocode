/*
 * XREFs of sub_180373224 @ 0x180373224
 * Callers:
 *     sub_18036FA30 @ 0x18036FA30 (sub_18036FA30.c)
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 */

__int64 __fastcall sub_180373224(__int64 a1, _WORD *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // edi

  if ( sub_1800ABDEC(a1) )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 576) + 144LL) )
    {
      v7 = v5;
      v6 = sub_180092E30(a2, v5, v4 + 52);
      if ( v6 >= 0 )
        return (unsigned int)sub_1800AF960(a2, v7, *(_QWORD *)(*(_QWORD *)(a1 + 576) + 144LL));
    }
  }
  return (unsigned int)v6;
}
