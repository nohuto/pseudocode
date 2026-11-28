/*
 * XREFs of sub_18058BCAC @ 0x18058BCAC
 * Callers:
 *     sub_18058CAB8 @ 0x18058CAB8 (sub_18058CAB8.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 */

__int64 __fastcall sub_18058BCAC(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *v5; // rax
  LPVOID v6; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = (unsigned __int16 *)sub_180049680(**(int ***)(a1 + 16), a2);
  if ( v5 )
  {
    v6 = SHELL32_20(v5);
    *a3 = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
