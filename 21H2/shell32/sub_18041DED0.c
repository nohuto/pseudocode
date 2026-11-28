/*
 * XREFs of sub_18041DED0 @ 0x18041DED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_18041FA80 @ 0x18041FA80 (sub_18041FA80.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 */

__int64 __fastcall sub_18041DED0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 != 3 )
  {
    if ( !a2 || (a1 = 1LL, (unsigned int)(a2 - 5) <= 1) )
      LOBYTE(a1) = 0;
    if ( a2 == 2 )
    {
      if ( (unsigned int)sub_18041F4B8() != -1 )
        return (unsigned int)sub_18042008C(a1, a3, 0LL, 0LL, 0, 0, 0);
      LOBYTE(a1) = 0;
    }
    if ( !(_BYTE)a1 )
      return (unsigned int)sub_18041FA80(a1, a3, 0LL);
    return (unsigned int)sub_18042008C(a1, a3, 0LL, 0LL, 0, 0, 0);
  }
  return v3;
}
