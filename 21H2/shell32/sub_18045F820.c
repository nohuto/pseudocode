/*
 * XREFs of sub_18045F820 @ 0x18045F820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045F68C @ 0x18045F68C (sub_18045F68C.c)
 */

__int64 __fastcall sub_18045F820(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r9d
  int v6; // edx
  int v7; // edx

  v5 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( !v6 )
    {
      *(_QWORD *)(a5 + 16) = a1;
      return v5;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 3 )
        *(_QWORD *)(a5 + 16) = 0LL;
      return v5;
    }
    v5 = sub_18045F68C(a5, a3);
  }
  else
  {
    *(_QWORD *)(a5 + 16) = a1;
  }
  if ( (v5 & 0x80000000) != 0 )
    return 1;
  return v5;
}
