/*
 * XREFs of sub_18031365C @ 0x18031365C
 * Callers:
 *     sub_180313480 @ 0x180313480 (sub_180313480.c)
 *     sub_1803143F0 @ 0x1803143F0 (sub_1803143F0.c)
 *     sub_1803157E0 @ 0x1803157E0 (sub_1803157E0.c)
 *     sub_1803158F0 @ 0x1803158F0 (sub_1803158F0.c)
 * Callees:
 *     sub_180313AA0 @ 0x180313AA0 (sub_180313AA0.c)
 */

__int64 __fastcall sub_18031365C(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( *(_DWORD *)(a1 + 356) != a2 || a3 != *(_DWORD *)(a1 + 352) )
  {
    v3 = 0;
    if ( a2 )
      *(_DWORD *)(a1 + 352) = a3;
    *(_DWORD *)(a1 + 356) = a2;
    sub_180313AA0();
  }
  return v3;
}
