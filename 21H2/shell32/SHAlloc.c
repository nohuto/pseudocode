/*
 * XREFs of SHAlloc @ 0x180065B10
 * Callers:
 *     sub_18006A718 @ 0x18006A718 (sub_18006A718.c)
 *     sub_1800FF10C @ 0x1800FF10C (sub_1800FF10C.c)
 *     sub_1800FF4AC @ 0x1800FF4AC (sub_1800FF4AC.c)
 *     SHELL32_76 @ 0x1801DA8E0 (SHELL32_76.c)
 *     sub_1803F12E4 @ 0x1803F12E4 (sub_1803F12E4.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  void *v2; // [rsp+38h] [rbp+10h] BYREF

  sub_18004867C(cb, 1, cb, &v2);
  return v2;
}
