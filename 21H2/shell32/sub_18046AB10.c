/*
 * XREFs of sub_18046AB10 @ 0x18046AB10
 * Callers:
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_18046A930 @ 0x18046A930 (sub_18046A930.c)
 *     sub_18046C04C @ 0x18046C04C (sub_18046C04C.c)
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 * Callees:
 *     sub_1800D21EC @ 0x1800D21EC (sub_1800D21EC.c)
 *     sub_180468D98 @ 0x180468D98 (sub_180468D98.c)
 *     sub_18046A844 @ 0x18046A844 (sub_18046A844.c)
 */

__int64 __fastcall sub_18046AB10(__int64 a1, int a2, DWORD a3, __int64 a4)
{
  unsigned int v8; // ebx

  v8 = 2555907;
  if ( a2 == -2147024894
    && *(_DWORD *)(a1 + 168) == 3
    && ((*(_DWORD *)(a1 + 172) & 0x400) != 0 || (sub_1800D21EC(dword_180706E98, 1u, 3), *(_BYTE *)(a1 + 240))) )
  {
    return 0;
  }
  else if ( (unsigned int)sub_180468D98(a1, a3, a4) )
  {
    switch ( a2 )
    {
      case -2147024893:
        return (unsigned int)-2144927709;
      case -2147024891:
        v8 = sub_18046A844(a1);
        if ( v8 == 2555907 )
          return *(_QWORD *)(a1 + 208) != 0LL ? -2144927711 : 2555907;
        break;
      case -2147024864:
        return (unsigned int)-2144927705;
      case -2147023673:
      case -2147023661:
        return (unsigned int)-2144927744;
    }
  }
  return v8;
}
