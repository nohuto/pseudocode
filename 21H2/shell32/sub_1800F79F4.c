/*
 * XREFs of sub_1800F79F4 @ 0x1800F79F4
 * Callers:
 *     sub_1800F7620 @ 0x1800F7620 (sub_1800F7620.c)
 *     sub_1800F794C @ 0x1800F794C (sub_1800F794C.c)
 *     sub_1800F8B58 @ 0x1800F8B58 (sub_1800F8B58.c)
 *     ILAppendID @ 0x180296C60 (ILAppendID.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     sub_18029719C @ 0x18029719C (sub_18029719C.c)
 *     sub_1803868D4 @ 0x1803868D4 (sub_1803868D4.c)
 *     sub_1803DB210 @ 0x1803DB210 (sub_1803DB210.c)
 *     sub_180554EE0 @ 0x180554EE0 (sub_180554EE0.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

void *__fastcall sub_1800F79F4(size_t Size)
{
  unsigned int v1; // edi
  void *v2; // rax
  void *v3; // rbx

  v1 = Size;
  v2 = CoTaskMemAlloc((unsigned int)Size);
  v3 = v2;
  if ( v2 )
    memset(v2, 0, v1);
  return v3;
}
