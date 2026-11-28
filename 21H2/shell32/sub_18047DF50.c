/*
 * XREFs of sub_18047DF50 @ 0x18047DF50
 * Callers:
 *     sub_180483734 @ 0x180483734 (sub_180483734.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18047F284 @ 0x18047F284 (sub_18047F284.c)
 *     sub_180480290 @ 0x180480290 (sub_180480290.c)
 */

__int64 __fastcall sub_18047DF50(_QWORD *a1, volatile signed __int32 **a2)
{
  int v4; // edi
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx

  *a2 = 0LL;
  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (volatile signed __int32 *)sub_180114470(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 1;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 4) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = sub_18047F284(v6, a1);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      _InterlockedIncrement(v6);
    }
    sub_180480290((LPVOID)v6);
  }
  return (unsigned int)v4;
}
