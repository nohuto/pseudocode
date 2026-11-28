/*
 * XREFs of sub_1803A906C @ 0x1803A906C
 * Callers:
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_1803218D0 @ 0x1803218D0 (sub_1803218D0.c)
 *     SHELL32_EncryptDirectory_0 @ 0x1803A9134 (SHELL32_EncryptDirectory_0.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1803A906C(_QWORD *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_1800B8AC0(0x5B0uLL);
  if ( v3 )
  {
    *v3 = &off_1805B0210;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = sub_1800B8AC0(0x2A0uLL);
    if ( v4 )
    {
      v4[5] = 0LL;
      *((_DWORD *)v4 + 162) = 1;
    }
    v3[161] = v4;
    if ( v4 )
    {
      v2 = 0;
      *a1 = v3;
    }
    else
    {
      sub_180013A48((__int64)v3);
    }
  }
  return v2;
}
