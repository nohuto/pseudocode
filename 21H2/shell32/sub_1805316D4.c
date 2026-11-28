/*
 * XREFs of sub_1805316D4 @ 0x1805316D4
 * Callers:
 *     sub_1803620E0 @ 0x1803620E0 (sub_1803620E0.c)
 *     sub_180398B24 @ 0x180398B24 (sub_180398B24.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_180531B28 @ 0x180531B28 (sub_180531B28.c)
 */

__int64 __fastcall sub_1805316D4(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  STGMEDIUM v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  result = sub_180006F34(a1, (__int64)&v7, (__int64)&v8);
  if ( (int)result >= 0 )
  {
    v4 = sub_180531B28(v7.hBitmap);
    *a2 = v4;
    v5 = v4;
    sub_180006ED0(v6, &v7);
    return v5 == 0 ? 0x8007000E : 0;
  }
  return result;
}
