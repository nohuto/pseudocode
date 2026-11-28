/*
 * XREFs of sub_180327820 @ 0x180327820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180327880 @ 0x180327880 (sub_180327880.c)
 */

__int64 __fastcall sub_180327820(__int64 a1, _BYTE *a2)
{
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  if ( *(_BYTE *)(a1 + 514) || (int)sub_180327880(a1, &v5) >= 0 && v5 || **(_QWORD **)(a1 + 504) )
    *a2 = 0;
  return 0LL;
}
