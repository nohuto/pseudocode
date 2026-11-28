/*
 * XREFs of sub_180006ED0 @ 0x180006ED0
 * Callers:
 *     sub_180006DE4 @ 0x180006DE4 (sub_180006DE4.c)
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_18023C888 @ 0x18023C888 (sub_18023C888.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 *     sub_180252E00 @ 0x180252E00 (sub_180252E00.c)
 *     sub_180273200 @ 0x180273200 (sub_180273200.c)
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 *     sub_1802B8E2C @ 0x1802B8E2C (sub_1802B8E2C.c)
 *     sub_1802B9900 @ 0x1802B9900 (sub_1802B9900.c)
 *     sub_1802BA234 @ 0x1802BA234 (sub_1802BA234.c)
 *     sub_1802DA7E0 @ 0x1802DA7E0 (sub_1802DA7E0.c)
 *     sub_1802DA8F0 @ 0x1802DA8F0 (sub_1802DA8F0.c)
 *     sub_180342AC0 @ 0x180342AC0 (sub_180342AC0.c)
 *     sub_18034470C @ 0x18034470C (sub_18034470C.c)
 *     sub_1803448C0 @ 0x1803448C0 (sub_1803448C0.c)
 *     sub_180387E50 @ 0x180387E50 (sub_180387E50.c)
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803F3864 @ 0x1803F3864 (sub_1803F3864.c)
 *     sub_180457138 @ 0x180457138 (sub_180457138.c)
 *     sub_180458900 @ 0x180458900 (sub_180458900.c)
 *     sub_18047B804 @ 0x18047B804 (sub_18047B804.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 *     sub_1805316D4 @ 0x1805316D4 (sub_1805316D4.c)
 *     sub_180531730 @ 0x180531730 (sub_180531730.c)
 *     sub_1805317C0 @ 0x1805317C0 (sub_1805317C0.c)
 *     sub_1805379B8 @ 0x1805379B8 (sub_1805379B8.c)
 *     sub_18056E2C0 @ 0x18056E2C0 (sub_18056E2C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180006ED0(__int64 a1, STGMEDIUM *a2)
{
  HBITMAP hBitmap; // rcx

  hBitmap = a2->hBitmap;
  if ( hBitmap && a2->tymed == 1 )
    GlobalUnlock(hBitmap);
  ReleaseStgMedium(a2);
}
