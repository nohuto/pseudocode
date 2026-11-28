/*
 * XREFs of sub_18031B860 @ 0x18031B860
 * Callers:
 *     <none>
 * Callees:
 *     sub_18031D4F0 @ 0x18031D4F0 (sub_18031D4F0.c)
 */

__int64 __fastcall sub_18031B860(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  __int64 v7; // r8

  if ( a2 == 63 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 2816LL);
    if ( v7 )
      return sub_180092E30((_WORD *)(a4 + 520), 260LL, v7);
    else
      return 2147500033LL;
  }
  else if ( a2 == 100 )
  {
    v6 = sub_18031D4F0();
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147467263 )
      *(_DWORD *)a4 = 1;
    return 0LL;
  }
  else
  {
    return 2147500037LL;
  }
}
