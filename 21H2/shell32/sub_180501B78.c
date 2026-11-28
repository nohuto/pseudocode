/*
 * XREFs of sub_180501B78 @ 0x180501B78
 * Callers:
 *     sub_18050275C @ 0x18050275C (sub_18050275C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1805024F8 @ 0x1805024F8 (sub_1805024F8.c)
 */

__int64 __fastcall sub_180501B78(int **a1)
{
  __int64 v1; // rbx
  unsigned int v3; // esi
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbp

  v1 = 0LL;
  if ( *a1 )
    v3 = **a1;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v5 = sub_180049680(*a1, v4);
      v6 = v5;
      if ( v5 )
      {
        if ( (unsigned __int8)sub_1805024F8(v5) )
          break;
      }
      if ( ++v4 >= v3 )
        return v1;
    }
    return v6;
  }
  return v1;
}
