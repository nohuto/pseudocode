/*
 * XREFs of sub_18024A4A0 @ 0x18024A4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180248014 @ 0x180248014 (sub_180248014.c)
 */

__int64 __fastcall sub_18024A4A0(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return sub_180004820(a1, a2, a3, a4);
  v5 = a4;
  return sub_180248014(a1 - 8, a2, a3, &v5);
}
