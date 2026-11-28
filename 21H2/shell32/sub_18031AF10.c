/*
 * XREFs of sub_18031AF10 @ 0x18031AF10
 * Callers:
 *     sub_18031D5B8 @ 0x18031D5B8 (sub_18031D5B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031AF10(__int64 a1, _QWORD *a2)
{
  char *v2; // rcx

  if ( *(_BYTE *)(a1 + 2796) )
    v2 = *(char **)(a1 + 2800);
  else
    v2 = *(char **)(a1 + 48);
  return sub_1800358A8(v2, a2);
}
