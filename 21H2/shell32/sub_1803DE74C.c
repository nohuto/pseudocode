/*
 * XREFs of sub_1803DE74C @ 0x1803DE74C
 * Callers:
 *     sub_1803E01F8 @ 0x1803E01F8 (sub_1803E01F8.c)
 *     sub_1803E1798 @ 0x1803E1798 (sub_1803E1798.c)
 * Callees:
 *     sub_1803E0148 @ 0x1803E0148 (sub_1803E0148.c)
 */

__int64 __fastcall sub_1803DE74C(int a1, int a2)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int v4; // r8d

  if ( a1 == a2 )
    return 1;
  v2 = ((__int64 (*)(void))sub_1803E0148)();
  v4 = 0;
  if ( v2 )
  {
    if ( (unsigned int)sub_1803E0148(v3) )
      return 1;
  }
  return v4;
}
