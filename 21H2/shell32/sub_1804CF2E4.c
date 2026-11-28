/*
 * XREFs of sub_1804CF2E4 @ 0x1804CF2E4
 * Callers:
 *     sub_1804C33D8 @ 0x1804C33D8 (sub_1804C33D8.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 *     sub_1804CFA00 @ 0x1804CFA00 (sub_1804CFA00.c)
 */

__int64 __fastcall sub_1804CF2E4(__int64 a1, __int64 a2, __int128 *a3, int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v11; // esi
  char *v12; // rdi
  _QWORD *v13; // rax
  _DWORD *v14; // rbx
  __int128 v15; // xmm0

  v11 = -2147024882;
  *a7 = 0LL;
  v12 = (char *)sub_1800B8AC0(0x38uLL);
  if ( v12 )
  {
    *((_DWORD *)v12 + 2) = 1;
    *(_QWORD *)v12 = &off_1805F06A8;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_1800B8AC0(0x68uLL);
    v14 = v13;
    if ( v13 )
    {
      v15 = *a3;
      v13[1] = a1;
      *v13 = off_1805F0628;
      v13[4] = a6;
      *((_OWORD *)v13 + 1) = v15;
      v13[5] = a2;
      *((_DWORD *)v13 + 12) = a4;
      *((_DWORD *)v13 + 24) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      if ( SHCreateThread(sub_1804D0B50, v14, 0x208u, sub_1804D0AE0) )
      {
        v11 = v14[16];
        if ( v11 >= 0 )
        {
          *(_OWORD *)(v12 + 12) = *a3;
          *((_QWORD *)v12 + 5) = *((_QWORD *)v14 + 9);
          *((_QWORD *)v12 + 6) = *((_QWORD *)v14 + 11);
          *((_QWORD *)v12 + 4) = *((_QWORD *)v14 + 10);
          _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
          *a7 = v12;
        }
      }
      sub_1804CFA00(v14);
    }
    sub_1804CF990(v12);
  }
  return (unsigned int)v11;
}
