/*
 * XREFs of sub_1803230D0 @ 0x1803230D0
 * Callers:
 *     sub_180326B00 @ 0x180326B00 (sub_180326B00.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18032309C @ 0x18032309C (sub_18032309C.c)
 */

void __fastcall sub_1803230D0(__int64 (__fastcall *****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ****v1)(_QWORD, __int64); // rbx

  v1 = *a1;
  if ( *a1 )
  {
    sub_18032309C(v1 + 1);
    sub_18032309C(v1 + 2);
    sub_18032309C(v1 + 3);
    sub_18011498C(v1);
    *a1 = 0LL;
  }
}
