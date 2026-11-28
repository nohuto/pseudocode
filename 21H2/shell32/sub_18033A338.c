/*
 * XREFs of sub_18033A338 @ 0x18033A338
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_180333C2C @ 0x180333C2C (sub_180333C2C.c)
 *     sub_18033A29C @ 0x18033A29C (sub_18033A29C.c)
 */

__int64 __fastcall sub_18033A338(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  int v4; // edx

  v2 = 0;
  if ( a2 == 1 && *(_QWORD *)(a1 + 96) )
  {
    v3 = *(_QWORD *)(a1 + 96) == 1LL && (*(_QWORD *)(a1 + 208) <= 2uLL || *(_QWORD *)(a1 + 88) <= 2uLL)
       ? 0
       : *(_DWORD *)(a1 + 72) + 1;
    v4 = *(_DWORD *)(a1 + 76);
    if ( v3 <= v4 )
    {
      if ( v3 <= 0 || v4 <= v3 || *(double *)(a1 + 144) == *(double *)(a1 + 136) )
        return (unsigned int)sub_18033A29C(a1, *(_QWORD *)(a1 + 184), *(double *)(a1 + 136), v3, v4);
      else
        return (unsigned int)sub_180333C2C(a1, *(_QWORD *)(a1 + 184), v3, v4);
    }
  }
  return v2;
}
