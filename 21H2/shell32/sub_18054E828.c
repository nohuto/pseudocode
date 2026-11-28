/*
 * XREFs of sub_18054E828 @ 0x18054E828
 * Callers:
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_18054E740 @ 0x18054E740 (sub_18054E740.c)
 *     sub_18054EA90 @ 0x18054EA90 (sub_18054EA90.c)
 * Callees:
 *     sub_18054E7F4 @ 0x18054E7F4 (sub_18054E7F4.c)
 */

__int64 __fastcall sub_18054E828(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rax

  v1 = 0;
  v2 = sub_18054E7F4(a1);
  if ( v2 )
    return *(unsigned int *)v2;
  return v1;
}
