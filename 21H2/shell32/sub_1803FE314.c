/*
 * XREFs of sub_1803FE314 @ 0x1803FE314
 * Callers:
 *     sub_1803FEDD0 @ 0x1803FEDD0 (sub_1803FEDD0.c)
 *     sub_1803FEF10 @ 0x1803FEF10 (sub_1803FEF10.c)
 *     sub_1803FF030 @ 0x1803FF030 (sub_1803FF030.c)
 *     sub_1804BF4D0 @ 0x1804BF4D0 (sub_1804BF4D0.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1803FE314(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_18005FD40(2 * v1);
  return result;
}
