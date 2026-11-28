/*
 * XREFs of sub_18041E7A0 @ 0x18041E7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041FA80 @ 0x18041FA80 (sub_18041FA80.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

__int64 __fastcall sub_18041E7A0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ecx
  __int64 v4; // r10
  char v7; // [rsp+28h] [rbp-20h]

  v3 = 0;
  v4 = a3;
  if ( a2 == 1 )
  {
    v7 = 0;
    return (unsigned int)sub_18042008C(0LL, a3, 0LL, 0LL, 0, v7, 1);
  }
  if ( !a2 || (unsigned int)(a2 - 5) <= 1 )
  {
    LOBYTE(a3) = 1;
    return (unsigned int)sub_18041FA80(0LL, v4, a3);
  }
  return v3;
}
