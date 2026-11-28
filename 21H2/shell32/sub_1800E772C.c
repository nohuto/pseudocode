/*
 * XREFs of sub_1800E772C @ 0x1800E772C
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_18028C76C @ 0x18028C76C (sub_18028C76C.c)
 *     sub_18028D348 @ 0x18028D348 (sub_18028D348.c)
 * Callees:
 *     sub_1800AB874 @ 0x1800AB874 (sub_1800AB874.c)
 *     sub_1800AC354 @ 0x1800AC354 (sub_1800AC354.c)
 */

_QWORD *__fastcall sub_1800E772C(_QWORD *a1, __int64 a2)
{
  _BYTE *v4; // rbx
  unsigned __int64 v5; // rax

  if ( a2 && (v4 = CoTaskMemAlloc(0x81uLL)) != 0LL )
  {
    v5 = sub_1800AC354(a2);
    sub_1800AB874(a2, v5, v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
