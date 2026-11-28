/*
 * XREFs of sub_18008A5DC @ 0x18008A5DC
 * Callers:
 *     sub_18002C5E8 @ 0x18002C5E8 (sub_18002C5E8.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     sub_180201AD0 @ 0x180201AD0 (sub_180201AD0.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 *     sub_180495044 @ 0x180495044 (sub_180495044.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18008A5DC(unsigned __int16 *a1)
{
  unsigned __int64 v1; // r8
  unsigned __int16 *v2; // rdx
  __int64 v3; // r9

  v1 = *a1;
  v2 = 0LL;
  v3 = *(unsigned __int16 *)((char *)a1 + v1 - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < v1 )
    {
      v2 = (unsigned __int16 *)((char *)a1 + v3);
      if ( *(unsigned __int16 *)((char *)a1 + v3) < 8u
        || HIWORD(*((_DWORD *)v2 + 1)) != 0xBEEF
        || (unsigned int)v3 + *v2 > (unsigned int)v1 )
      {
        return 0LL;
      }
    }
  }
  return v2;
}
