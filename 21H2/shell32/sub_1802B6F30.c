/*
 * XREFs of sub_1802B6F30 @ 0x1802B6F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B6F30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_18061F420;
    v6[1] = xmmword_180629900;
    v6[2] = xmmword_180616CA0;
    v6[3] = xmmword_18061F430;
    v6[4] = xmmword_180635660;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
