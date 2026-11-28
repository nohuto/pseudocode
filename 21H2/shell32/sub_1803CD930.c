/*
 * XREFs of sub_1803CD930 @ 0x1803CD930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803CD1A0 @ 0x1803CD1A0 (sub_1803CD1A0.c)
 */

__int64 __fastcall sub_1803CD930(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_1800B8AC0(0x40uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 1;
      *v6 = off_1805E3940;
      v6[1] = off_1805E3910;
      v6[2] = off_1805E38C0;
      v6[4] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = sub_180049F60(10);
      v7[4] = v8;
      if ( v8 )
        v5 = QISearch(v7, &stru_1805D1FE0, a2, a3);
      sub_1803CD1A0((volatile signed __int32 *)v7);
    }
  }
  return v5;
}
