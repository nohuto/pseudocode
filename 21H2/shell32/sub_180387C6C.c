/*
 * XREFs of sub_180387C6C @ 0x180387C6C
 * Callers:
 *     sub_180384270 @ 0x180384270 (sub_180384270.c)
 *     sub_180385510 @ 0x180385510 (sub_180385510.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

__int64 __fastcall sub_180387C6C(__int64 a1, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  unsigned int v4; // esi
  unsigned __int16 *v9; // rbp
  int i; // edi
  int *v11; // rcx
  __int64 v12; // rbx

  v4 = 0;
  if ( a2 )
  {
    v9 = 0LL;
    for ( i = 0; !v4 || a4; ++i )
    {
      v11 = *(int **)(a1 + 96);
      v12 = v11 ? sub_180049680(v11, i) : 0LL;
      if ( !v12 )
        break;
      if ( sub_180092F10(*(unsigned __int16 **)(v12 + 24), a2, a3) )
      {
        v4 = 1;
        if ( !v9 || sub_180092F10(v9, *(unsigned __int16 **)(v12 + 24), 0) )
        {
          v9 = *(unsigned __int16 **)(v12 + 24);
          if ( a4 )
            *a4 = i;
        }
      }
    }
  }
  return v4;
}
