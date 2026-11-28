/*
 * XREFs of sub_180272FD0 @ 0x180272FD0
 * Callers:
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180272DC4 @ 0x180272DC4 (sub_180272DC4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180272FD0(__int64 *a1, __int64 a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1800B8AC0(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180272DC4((__int64)v4, a2);
  *a1 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
