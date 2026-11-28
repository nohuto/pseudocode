/*
 * XREFs of sub_180574000 @ 0x180574000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005B8A0 @ 0x18005B8A0 (sub_18005B8A0.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 */

void __fastcall sub_180574000(HWND *a1)
{
  sub_18005B8A0(a1);
  sub_1805552FC((void **)a1 - 12);
  *((_DWORD *)a1 - 2) |= 4u;
  *((_DWORD *)a1 - 10) = 0;
}
