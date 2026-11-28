/*
 * XREFs of sub_1803AB920 @ 0x1803AB920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803AB920(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  _DWORD *v9; // rax

  v8 = -2147467259;
  if ( a4 )
    *a4 = 0;
  memset(a3, 0, a2);
  if ( a2 && !*(_DWORD *)(a1 + 12) && a3 )
  {
    *(_DWORD *)(a1 + 12) = 1;
    v9 = sub_180114470(0x20uLL);
    if ( v9 )
    {
      v9[7] = 0;
      *(_QWORD *)v9 = off_1805E2968;
      *((_QWORD *)v9 + 1) = off_1805E29B8;
      *((_QWORD *)v9 + 2) = off_1805E29E0;
      v9[6] = 1;
    }
    *a3 = v9;
    if ( v9 )
    {
      if ( a4 )
        *a4 = 1;
      return a2 != 1;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
