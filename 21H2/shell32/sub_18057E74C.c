/*
 * XREFs of sub_18057E74C @ 0x18057E74C
 * Callers:
 *     sub_18057E90C @ 0x18057E90C (sub_18057E90C.c)
 *     sub_18057EB00 @ 0x18057EB00 (sub_18057EB00.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_18057E74C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 248);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18057E808(a1);
}
