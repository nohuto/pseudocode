/*
 * XREFs of sub_180516C3C @ 0x180516C3C
 * Callers:
 *     sub_180518722 @ 0x180518722 (sub_180518722.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180516C3C(void **a1)
{
  __int64 *v1; // rbx
  void *v2; // rcx

  v1 = (__int64 *)*a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1800056F0(v1 + 2);
    sub_1800056F0(v1 + 1);
    v2 = (void *)*v1;
    *v1 = 0LL;
    CoTaskMemFree(v2);
    sub_18011498C(v1);
  }
}
