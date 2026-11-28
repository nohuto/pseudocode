/*
 * XREFs of sub_1800F4140 @ 0x1800F4140
 * Callers:
 *     sub_1800F3FD0 @ 0x1800F3FD0 (sub_1800F3FD0.c)
 *     sub_18035FDD0 @ 0x18035FDD0 (sub_18035FDD0.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_18036095C @ 0x18036095C (sub_18036095C.c)
 */

__int64 __fastcall sub_1800F4140(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rcx
  LPVOID v6; // rax

  v2 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    v2 = sub_18036095C(a1, *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 56));
  if ( a2 )
  {
    v5 = *(unsigned __int16 **)(a1 + 48);
    if ( v5 )
    {
      v6 = SHELL32_20(v5);
      *a2 = v6;
      if ( !v6 )
        return (unsigned int)-2147024882;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v2;
}
