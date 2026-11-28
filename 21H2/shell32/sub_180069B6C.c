/*
 * XREFs of sub_180069B6C @ 0x180069B6C
 * Callers:
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_18047F284 @ 0x18047F284 (sub_18047F284.c)
 *     sub_180523094 @ 0x180523094 (sub_180523094.c)
 * Callees:
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_180069B6C(int a1, LPVOID *a2)
{
  int v4; // edi
  __int64 v5; // rax
  _QWORD *v6; // rbx
  HANDLE EventW; // rax
  __int64 v8; // rcx

  v4 = -2147024882;
  v5 = sub_180114470(32LL, &unk_180704D38);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_DWORD *)(v5 + 24) = 0;
    *(_DWORD *)v5 = 1;
    *(_DWORD *)(v5 + 16) = -2147467259;
    *(_DWORD *)(v5 + 20) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  *a2 = v6;
  if ( v6 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v6[1] = EventW;
    if ( EventW )
    {
      return 0;
    }
    else
    {
      v4 = sub_1800B4744(v8);
      if ( v4 < 0 )
      {
        sub_18006A688(*a2);
        *a2 = 0LL;
      }
    }
  }
  return (unsigned int)v4;
}
