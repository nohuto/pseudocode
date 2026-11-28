/*
 * XREFs of sub_18055BFD8 @ 0x18055BFD8
 * Callers:
 *     sub_18004DAF0 @ 0x18004DAF0 (sub_18004DAF0.c)
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 *     sub_18055BFFC @ 0x18055BFFC (sub_18055BFFC.c)
 * Callees:
 *     sub_18055DDB0 @ 0x18055DDB0 (sub_18055DDB0.c)
 */

void *__fastcall sub_18055BFD8(void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)sub_18055DDB0(result);
  return result;
}
