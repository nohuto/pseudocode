/*
 * XREFs of sub_1803DB880 @ 0x1803DB880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FFE20 @ 0x1800FFE20 (sub_1800FFE20.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803DB554 @ 0x1803DB554 (sub_1803DB554.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DB880(__int64 a1, void **a2)
{
  LPVOID v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_180114470(0x20uLL);
  if ( v4 )
    v5 = (void *)sub_1803DB554((__int64)v4, a1);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805C3498, &stru_180622F60, a2);
    sub_1800FFE20((volatile signed __int32 *)v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147287032;
  }
  return v6;
}
