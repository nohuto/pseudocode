/*
 * XREFs of sub_1803DB7D0 @ 0x1803DB7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FFC40 @ 0x1800FFC40 (sub_1800FFC40.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803DB4BC @ 0x1803DB4BC (sub_1803DB4BC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DB7D0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  v5 = sub_180114470(0x30uLL);
  if ( v5 )
    v6 = (void *)sub_1803DB4BC((__int64)v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805C3440, &stru_180622F50, a2);
    sub_1800FFC40((volatile signed __int32 *)v6);
  }
  return v4;
}
