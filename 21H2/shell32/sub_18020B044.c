/*
 * XREFs of sub_18020B044 @ 0x18020B044
 * Callers:
 *     sub_180212904 @ 0x180212904 (sub_180212904.c)
 * Callees:
 *     sub_18020B078 @ 0x18020B078 (sub_18020B078.c)
 */

char __fastcall sub_18020B044(__int64 a1, int a2, int a3)
{
  if ( *(_QWORD *)a1 )
    return sub_18020B078(*(_QWORD *)a1, a2, *(_DWORD *)(a1 + 8), a3);
  else
    return 0;
}
