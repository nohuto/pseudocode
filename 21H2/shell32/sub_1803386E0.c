/*
 * XREFs of sub_1803386E0 @ 0x1803386E0
 * Callers:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180238F30 @ 0x180238F30 (sub_180238F30.c)
 */

__int64 __fastcall sub_1803386E0(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // edx
  int StringW; // eax

  v2 = -2147467259;
  v3 = a2 - 1;
  if ( !v3 )
    return (unsigned int)sub_180238F30(0x819Au, (LPWSTR)(a1 + 56), 0x104u, *(unsigned int *)(a1 + 40));
  if ( v3 == 1 )
  {
    StringW = LoadStringW(hInstance, 0x819Bu, (LPWSTR)(a1 + 56), 260);
    v2 = 0;
    if ( !StringW )
      return (unsigned int)sub_1800B4744();
  }
  return v2;
}
