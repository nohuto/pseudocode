/*
 * XREFs of sub_180409590 @ 0x180409590
 * Callers:
 *     sub_18015C4A0 @ 0x18015C4A0 (sub_18015C4A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180409590(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = xmmword_180627700;
    v6[1] = xmmword_180657290;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
