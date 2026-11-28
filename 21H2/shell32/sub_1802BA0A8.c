/*
 * XREFs of sub_1802BA0A8 @ 0x1802BA0A8
 * Callers:
 *     sub_1802B88CC @ 0x1802B88CC (sub_1802B88CC.c)
 *     sub_1802B8AF4 @ 0x1802B8AF4 (sub_1802B8AF4.c)
 *     sub_18038D060 @ 0x18038D060 (sub_18038D060.c)
 *     sub_1803BC6CC @ 0x1803BC6CC (sub_1803BC6CC.c)
 * Callees:
 *     sub_18002EA14 @ 0x18002EA14 (sub_18002EA14.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_1802BA0A8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = sub_18002EA14(a1, (__int64)&unk_180677C48, a2);
  if ( (int)(v2 + 0x80000000) < 0 || v2 == -2147023728 )
    return 0LL;
  sub_1800D1940((int)retaddr, 473, (int)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v2);
  return v2;
}
