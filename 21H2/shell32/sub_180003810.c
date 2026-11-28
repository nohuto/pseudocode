/*
 * XREFs of sub_180003810 @ 0x180003810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003988 @ 0x180003988 (sub_180003988.c)
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180004080 @ 0x180004080 (sub_180004080.c)
 */

__int64 __fastcall sub_180003810(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5, _DWORD *a6)
{
  int v6; // ebx
  unsigned int v10; // edi
  int v11; // eax
  int v13; // eax

  v6 = 0;
  v10 = a4 & *(_DWORD *)(a1 + 136);
  if ( v10 )
  {
    if ( a6 )
    {
      if ( *(_DWORD *)(a1 + 132)
        || (*(_BYTE *)(a1 + 80) & 1) == 0
        || (v13 = sub_180003A04(a1, a4), !(unsigned int)sub_180004080(a1, a3, a4 & 3, a4, v13)) )
      {
        if ( (v10 & 3) != 0 )
          v11 = sub_180003A04(a1, v10);
        else
          v11 = 4;
        v6 = sub_180004080(a1, a3, v10, a4, v11);
        *a6 = v6;
      }
    }
    sub_180003988(a5, v10, v6, 1, 2, 3);
  }
  return 0LL;
}
