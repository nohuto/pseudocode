/*
 * XREFs of sub_180445078 @ 0x180445078
 * Callers:
 *     sub_180445310 @ 0x180445310 (sub_180445310.c)
 *     sub_1804A64B8 @ 0x1804A64B8 (sub_1804A64B8.c)
 * Callees:
 *     sub_18013301C @ 0x18013301C (sub_18013301C.c)
 */

__int64 __fastcall sub_180445078(__int64 a1)
{
  __int64 v2; // rax

  if ( !*(_QWORD *)(a1 + 8) )
  {
    if ( *(_BYTE *)(a1 + 16) )
    {
      if ( *(_QWORD *)(a1 + 32) )
      {
        if ( *(_QWORD *)(a1 + 24) )
        {
          v2 = SHCORE_188(sub_180446190, 0LL, 0LL, 0LL, 0LL, a1);
          *(_QWORD *)(a1 + 8) = v2;
          if ( v2 )
            sub_18013301C(a1);
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 8) = SHCORE_188(sub_180446190, 0LL, 0LL, 0LL, 0LL, a1);
    }
  }
  return *(_QWORD *)(a1 + 8) == 0LL ? 0x8007000E : 0;
}
