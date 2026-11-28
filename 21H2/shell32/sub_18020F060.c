/*
 * XREFs of sub_18020F060 @ 0x18020F060
 * Callers:
 *     sub_180209C74 @ 0x180209C74 (sub_180209C74.c)
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 *     sub_18020E970 @ 0x18020E970 (sub_18020E970.c)
 *     sub_18020E980 @ 0x18020E980 (sub_18020E980.c)
 *     sub_18021917C @ 0x18021917C (sub_18021917C.c)
 *     sub_1802228D8 @ 0x1802228D8 (sub_1802228D8.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020B8A0 @ 0x18020B8A0 (sub_18020B8A0.c)
 */

__int64 __fastcall sub_18020F060(__int64 a1)
{
  unsigned int v2; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 792) & 0x104) == 0x104
    && !(unsigned int)sub_1800D0154(*(_QWORD *)(a1 + 1208), 1LL)
    && ((int)sub_18020B8A0(a1, (__int64)v4) < 0 || !(unsigned int)sub_1800B2248((__int64)v4, (__int64)&qword_1806264A8)) )
  {
    v2 = 0;
  }
  if ( (*(_BYTE *)(a1 + 792) & 1) != 0 )
    v2 &= -(*(_QWORD *)(a1 + 688) != 0LL);
  return v2;
}
