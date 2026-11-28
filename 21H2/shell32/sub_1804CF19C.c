/*
 * XREFs of sub_1804CF19C @ 0x1804CF19C
 * Callers:
 *     sub_1804D0AE0 @ 0x1804D0AE0 (sub_1804D0AE0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804CF940 @ 0x1804CF940 (sub_1804CF940.c)
 *     sub_1804D0090 @ 0x1804D0090 (sub_1804D0090.c)
 *     sub_1804D03DC @ 0x1804D03DC (sub_1804D03DC.c)
 */

__int64 __fastcall sub_1804CF19C(__int64 a1, _QWORD *a2)
{
  signed int v4; // edi
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rax
  HANDLE EventW; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *a2 = 0LL;
  v4 = -2147024882;
  *(_DWORD *)(a1 + 64) = -2147418113;
  v5 = (char *)sub_1800B8AC0(0x90uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 16) = 1;
    *(_QWORD *)v5 = off_1805F0640;
    *((_QWORD *)v5 + 1) = off_1805F0668;
    *((_QWORD *)v5 + 2) = off_1805F0608;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    *((_QWORD *)v6 + 12) = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v6 + 72) = *(_OWORD *)(a1 + 16);
    *((_DWORD *)v6 + 22) = *(_DWORD *)(a1 + 48);
    *((_QWORD *)v6 + 3) = *(_QWORD *)(a1 + 32);
    v7 = *(_QWORD *)(a1 + 40);
    *((_DWORD *)v6 + 17) = 0;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_DWORD *)v6 + 26) = 0;
    *((_QWORD *)v6 + 15) = 0LL;
    *((_QWORD *)v6 + 4) = v7;
    EventW = CreateEventW(0LL, 1, 1, 0LL);
    *((_QWORD *)v6 + 17) = EventW;
    if ( EventW )
    {
      v4 = sub_1804D03DC(v6);
      if ( v4 >= 0 )
      {
        v4 = sub_1804D0090(v6);
        if ( v4 >= 0 )
        {
          *(_QWORD *)(a1 + 72) = *((_QWORD *)v6 + 7);
          *(_QWORD *)(a1 + 88) = *((_QWORD *)v6 + 17);
          _InterlockedIncrement((volatile signed __int32 *)v6 + 16);
          *a2 = v6;
        }
      }
    }
    else
    {
      v4 = sub_1800B4744();
    }
    sub_1804CF940(v6);
  }
  result = (unsigned int)v4;
  *(_DWORD *)(a1 + 64) = v4;
  return result;
}
