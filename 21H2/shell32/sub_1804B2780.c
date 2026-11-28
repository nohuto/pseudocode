/*
 * XREFs of sub_1804B2780 @ 0x1804B2780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800202C0 @ 0x1800202C0 (sub_1800202C0.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 */

__int64 __fastcall sub_1804B2780(__int64 a1)
{
  __int64 v2; // rcx

  sub_18005D5B0(*(_QWORD *)(a1 + 56), (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    sub_1800202C0(v2);
  return 0LL;
}
