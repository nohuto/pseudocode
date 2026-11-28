/*
 * XREFs of sub_18045F68C @ 0x18045F68C
 * Callers:
 *     sub_18045F820 @ 0x18045F820 (sub_18045F820.c)
 * Callees:
 *     sub_18045F6DC @ 0x18045F6DC (sub_18045F6DC.c)
 *     sub_18045F9A4 @ 0x18045F9A4 (sub_18045F9A4.c)
 */

__int64 __fastcall sub_18045F68C(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  int v5; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2 - 2;
  if ( v3 )
  {
    v4 = v3 - 998;
    if ( !v4 )
    {
      v5 = sub_18045F9A4(a1, 1LL, &v7);
      if ( v5 >= 0 )
        return v7 != 0;
      return (unsigned int)v5;
    }
    if ( v4 == 1 )
      return (unsigned int)sub_18045F6DC();
  }
  return v2;
}
