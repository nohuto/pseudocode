/*
 * XREFs of sub_18003F390 @ 0x18003F390
 * Callers:
 *     sub_180156C30 @ 0x180156C30 (sub_180156C30.c)
 *     sub_180156C40 @ 0x180156C40 (sub_180156C40.c)
 *     sub_180156C50 @ 0x180156C50 (sub_180156C50.c)
 *     sub_180156C60 @ 0x180156C60 (sub_180156C60.c)
 *     sub_180156C70 @ 0x180156C70 (sub_180156C70.c)
 *     sub_180156C80 @ 0x180156C80 (sub_180156C80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003F390(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFFLL;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return sub_180249B14(2 * v1 + 16, (unsigned __int64)v1 >> 63, a1);
}
