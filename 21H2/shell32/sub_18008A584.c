/*
 * XREFs of sub_18008A584 @ 0x18008A584
 * Callers:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18008A584(unsigned __int16 *a1, unsigned __int64 a2)
{
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // r9
  unsigned __int16 *v4; // rcx

  v2 = 0LL;
  v3 = a1 + 4;
  if ( (unsigned __int64)(a1 + 4) <= a2 )
  {
    v4 = (unsigned __int16 *)((char *)a1 + *a1);
    if ( (unsigned __int64)v4 <= a2 )
    {
      v2 = v4;
      if ( v4 == (unsigned __int16 *)a2
        || (unsigned __int64)(v4 + 4) > a2
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (unsigned __int64)v4 + *v4 > a2
        || v4 < v3 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
