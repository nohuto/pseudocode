/*
 * XREFs of sub_18002BE78 @ 0x18002BE78
 * Callers:
 *     sub_18001FAB0 @ 0x18001FAB0 (sub_18001FAB0.c)
 *     sub_18002B9A0 @ 0x18002B9A0 (sub_18002B9A0.c)
 * Callees:
 *     sub_18002BEB4 @ 0x18002BEB4 (sub_18002BEB4.c)
 */

__int64 __fastcall sub_18002BE78(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  if ( !a2 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 80) = 1;
  sub_18002BEB4(a1 + 192, 10LL);
  return 0LL;
}
