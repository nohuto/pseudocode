/*
 * XREFs of sub_180379C80 @ 0x180379C80
 * Callers:
 *     sub_180379EB0 @ 0x180379EB0 (sub_180379EB0.c)
 *     sub_180379EF0 @ 0x180379EF0 (sub_180379EF0.c)
 *     sub_1803C7510 @ 0x1803C7510 (sub_1803C7510.c)
 *     sub_1803C7570 @ 0x1803C7570 (sub_1803C7570.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_180379C80(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 48));
}
