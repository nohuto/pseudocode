/*
 * XREFs of sub_18038A900 @ 0x18038A900
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_18038A900(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0;
  if ( (int)sub_18057C628(&v6) >= 0 && v6 >= 21 && (v6 <= 22 || v6 == 24 || v6 == 26) )
    *a4 = 1;
  return 0LL;
}
