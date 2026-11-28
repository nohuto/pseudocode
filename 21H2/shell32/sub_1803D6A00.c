/*
 * XREFs of sub_1803D6A00 @ 0x1803D6A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18010D030 @ 0x18010D030 (sub_18010D030.c)
 *     sub_1803D6C10 @ 0x1803D6C10 (sub_1803D6C10.c)
 */

__int64 __fastcall sub_1803D6A00(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_1800B8AC0(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *(_QWORD *)v4 = off_1805D54F8;
    v4[2] = 1;
    v4[14] = 0x10000;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = sub_1803D6C10(v5);
    if ( v3 >= 0 )
      *a2 = v5;
    else
      sub_18010D030(v5);
  }
  return (unsigned int)v3;
}
