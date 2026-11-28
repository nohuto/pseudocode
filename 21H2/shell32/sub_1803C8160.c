/*
 * XREFs of sub_1803C8160 @ 0x1803C8160
 * Callers:
 *     sub_18015A610 @ 0x18015A610 (sub_18015A610.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C8160(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_180661C98;
    v6[1] = xmmword_18061F430;
    v6[2] = xmmword_180661CA8;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
