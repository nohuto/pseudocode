/*
 * XREFs of sub_180338348 @ 0x180338348
 * Callers:
 *     sub_180327D60 @ 0x180327D60 (sub_180327D60.c)
 *     sub_180327E50 @ 0x180327E50 (sub_180327E50.c)
 *     sub_180328250 @ 0x180328250 (sub_180328250.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_180329E70 @ 0x180329E70 (sub_180329E70.c)
 *     sub_18032A250 @ 0x18032A250 (sub_18032A250.c)
 *     sub_18032A300 @ 0x18032A300 (sub_18032A300.c)
 * Callees:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 *     sub_1803264F8 @ 0x1803264F8 (sub_1803264F8.c)
 *     sub_18032C408 @ 0x18032C408 (sub_18032C408.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 *     sub_180339784 @ 0x180339784 (sub_180339784.c)
 */

__int64 __fastcall sub_180338348(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  if ( a2 != *(_BYTE *)(a1 + 512) )
  {
    *(_BYTE *)(a1 + 512) = a2;
    v4 = *(_QWORD *)(a1 + 184);
    if ( a2 )
      sub_180339784(v4, 6LL);
    else
      sub_180337300(v4, 0);
    sub_18032C408(*(_QWORD *)(a1 + 152), a2);
    v5 = *(_QWORD *)(a1 + 176);
    if ( a2 )
      return sub_180326370(v5);
    else
      return sub_1803264F8(v5);
  }
  return result;
}
