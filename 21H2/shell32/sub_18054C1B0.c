/*
 * XREFs of sub_18054C1B0 @ 0x18054C1B0
 * Callers:
 *     sub_18054D110 @ 0x18054D110 (sub_18054D110.c)
 *     sub_18054EAE0 @ 0x18054EAE0 (sub_18054EAE0.c)
 *     sub_1805530C0 @ 0x1805530C0 (sub_1805530C0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18054BDFC @ 0x18054BDFC (sub_18054BDFC.c)
 *     sub_18054C9CC @ 0x18054C9CC (sub_18054C9CC.c)
 *     sub_18054D090 @ 0x18054D090 (sub_18054D090.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054C1B0(__int64 a1, void **a2)
{
  unsigned int v4; // edi
  LPVOID v5; // rax
  void *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180114470(0x68uLL);
  if ( v5 )
    v6 = (void *)sub_18054BDFC((__int64)v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    if ( (unsigned int)sub_18054C9CC(v6) )
      v4 = QISearch(v6, &stru_1805D3430, &stru_180636C08, a2);
    sub_18054D090(v6);
  }
  return v4;
}
