/*
 * XREFs of sub_1802BFF70 @ 0x1802BFF70
 * Callers:
 *     sub_180157490 @ 0x180157490 (sub_180157490.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802BFF70(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = xmmword_180627E18;
    v6[1] = xmmword_18061F430;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
