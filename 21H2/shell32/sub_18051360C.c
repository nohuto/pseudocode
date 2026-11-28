/*
 * XREFs of sub_18051360C @ 0x18051360C
 * Callers:
 *     sub_180514AA0 @ 0x180514AA0 (sub_180514AA0.c)
 *     sub_180514E00 @ 0x180514E00 (sub_180514E00.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID *__fastcall sub_18051360C(LPVOID *lpMem)
{
  CoTaskMemFree(*lpMem);
  sub_18011498C(lpMem);
  return lpMem;
}
