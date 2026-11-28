/*
 * XREFs of sub_1802BD7D4 @ 0x1802BD7D4
 * Callers:
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 * Callees:
 *     sub_1802BBF74 @ 0x1802BBF74 (sub_1802BBF74.c)
 */

__int64 __fastcall sub_1802BD7D4(__int64 a1, unsigned int a2)
{
  if ( (*(_DWORD *)(a1 + 24) & 0x404) != 0 )
    return (unsigned int)sub_1802BBF74(a2);
  return a2;
}
