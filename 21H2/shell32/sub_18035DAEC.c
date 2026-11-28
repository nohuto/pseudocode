/*
 * XREFs of sub_18035DAEC @ 0x18035DAEC
 * Callers:
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18035DAEC(__int16 *a1, __int64 a2, _QWORD *a3)
{
  __int16 v3; // ax
  __int16 v5; // ax
  unsigned int v6; // ecx
  LONG rgIndices[4]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  rgIndices[0] = 0;
  *a3 = 0LL;
  v5 = v3 & 0xFFF;
  v6 = -2147024809;
  if ( v5 == 31 || v5 == 8 )
  {
    if ( (*a1 & 0x1000) != 0 )
    {
      *a3 = **((_QWORD **)a1 + 2);
      return 0;
    }
    if ( (*a1 & 0x2000) != 0 )
    {
      return (unsigned int)SafeArrayGetElement(*((SAFEARRAY **)a1 + 1), rgIndices, a3);
    }
    else if ( (*a1 & 0xF000) == 0 )
    {
      *a3 = *((_QWORD *)a1 + 1);
      return 0;
    }
  }
  return v6;
}
