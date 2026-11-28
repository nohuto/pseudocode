/*
 * XREFs of sub_1804F5BD0 @ 0x1804F5BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18058A194 @ 0x18058A194 (sub_18058A194.c)
 */

__int64 __fastcall sub_1804F5BD0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v6; // rcx

  v4 = -2147467259;
  if ( a2 || a3 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( sub_180068B1C(a1 - 32) )
  {
    v5 = sub_18058A194(*(_QWORD *)(a1 + 1008), 1LL);
    v4 = v5;
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(v6, &stru_18064AC50, v5);
  }
  return v4;
}
