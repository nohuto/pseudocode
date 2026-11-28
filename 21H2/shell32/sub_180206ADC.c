/*
 * XREFs of sub_180206ADC @ 0x180206ADC
 * Callers:
 *     sub_18021BE9B @ 0x18021BE9B (sub_18021BE9B.c)
 * Callees:
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180206ADC(void **a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    sub_18005FF64((__int64)v2, a2);
    sub_18011498C(v2);
  }
}
