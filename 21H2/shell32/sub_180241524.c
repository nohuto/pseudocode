/*
 * XREFs of sub_180241524 @ 0x180241524
 * Callers:
 *     sub_180246C80 @ 0x180246C80 (sub_180246C80.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802436AC @ 0x1802436AC (sub_1802436AC.c)
 *     sub_180243D50 @ 0x180243D50 (sub_180243D50.c)
 */

__int64 __fastcall sub_180241524(_QWORD *a1)
{
  int v2; // edi
  char *v3; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (char *)sub_1800B8AC0(0x360uLL);
  if ( v3 )
  {
    *((_DWORD *)v3 + 2) = 1;
    *(_QWORD *)v3 = &off_1805C9788;
    *((_DWORD *)v3 + 36) = 0;
    *((_WORD *)v3 + 334) = 0;
    *((_DWORD *)v3 + 28) = 1;
    *(_QWORD *)(v3 + 124) = 0LL;
    *((_WORD *)v3 + 74) = 0;
    *((_QWORD *)v3 + 86) = 0LL;
    *((_DWORD *)v3 + 197) = 0;
    *((_DWORD *)v3 + 208) = 1;
    *((_DWORD *)v3 + 210) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = sub_1802436AC(v3 + 24);
    if ( v2 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
      *a1 = v3;
    }
    sub_180243D50(v3);
  }
  return (unsigned int)v2;
}
