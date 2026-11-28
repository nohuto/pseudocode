/*
 * XREFs of sub_1800B0B78 @ 0x1800B0B78
 * Callers:
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1800ADBF0 @ 0x1800ADBF0 (sub_1800ADBF0.c)
 *     sub_1800F467C @ 0x1800F467C (sub_1800F467C.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 */

void __fastcall sub_1800B0B78(void **a1, void **a2)
{
  void *v2; // rbx
  char v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    sub_1800AF488(a1, *a2);
    *a2 = 0LL;
  }
  if ( a2 != (void **)&v4 )
  {
    sub_1800AF488(a2, v2);
    v2 = 0LL;
  }
  if ( v2 )
    CoTaskMemFree(v2);
}
