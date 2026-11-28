/*
 * XREFs of sub_1804BB050 @ 0x1804BB050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800C70F0 @ 0x1800C70F0 (sub_1800C70F0.c)
 *     sub_1804BBAF0 @ 0x1804BBAF0 (sub_1804BBAF0.c)
 */

__int64 __fastcall sub_1804BB050(__int64 a1, int a2, void **a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = sub_1800C70F0(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = sub_1800B8AC0(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      v7[4] = -1LL;
      *v7 = &off_1805C1098;
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = a1;
      *((_DWORD *)v7 + 6) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1805D1F30, &stru_180635DB8, a3);
      sub_1804BBAF0(v8);
    }
  }
  return (unsigned int)v6;
}
