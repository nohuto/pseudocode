/*
 * XREFs of sub_18038A0A0 @ 0x18038A0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_18038A0A0(__int64 a1, _DWORD *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)sub_18057C628(&v4) >= 0 )
    *a2 |= 2u;
  return 0LL;
}
