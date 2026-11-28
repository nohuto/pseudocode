/*
 * XREFs of sub_1801DD5C0 @ 0x1801DD5C0
 * Callers:
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_1801DD5C0(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *(unsigned __int16 *)(a1 + 8);
  if ( a3 == v3 )
    return (unsigned int)memcmp(a2, *(const void **)(a1 + 24), a3);
  else
    return (unsigned int)(a3 - v3);
}
