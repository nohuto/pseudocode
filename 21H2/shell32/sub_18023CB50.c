/*
 * XREFs of sub_18023CB50 @ 0x18023CB50
 * Callers:
 *     sub_180271D80 @ 0x180271D80 (sub_180271D80.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023E45C @ 0x18023E45C (sub_18023E45C.c)
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 */

__int64 __fastcall sub_18023CB50(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[36]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+54h] [rbp-14h]

  v4 = 0;
  if ( a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS) )
  {
    if ( sub_18023E45C(a1, v7) )
    {
      v4 = 1;
      if ( a2 )
      {
        sub_1802DC51C(v5, v7, v8);
        return (v9 & 0x1000) == 0;
      }
    }
  }
  return v4;
}
