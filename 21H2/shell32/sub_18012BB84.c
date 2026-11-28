/*
 * XREFs of sub_18012BB84 @ 0x18012BB84
 * Callers:
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012BBFC @ 0x18012BBFC (sub_18012BBFC.c)
 *     sub_18012C1D4 @ 0x18012C1D4 (sub_18012C1D4.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *sub_18012BB84()
{
  void *v0; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v0 = sub_180114470(0x10uLL);
  if ( v0 )
    v0 = (void *)sub_18012BBFC(v0);
  if ( !v0 )
  {
    sub_18012C1D4(retaddr);
    __debugbreak();
  }
  qword_180704280 = v0;
  return &qword_180704280;
}
