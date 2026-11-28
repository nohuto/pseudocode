/*
 * XREFs of sub_1800556B8 @ 0x1800556B8
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_180055570 @ 0x180055570 (sub_180055570.c)
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

void *__fastcall sub_1800556B8(_DWORD *a1, _DWORD *Src)
{
  size_t v4; // r8
  void *result; // rax

  memset(a1, 0, 0x68uLL);
  v4 = 104LL;
  if ( *Src <= 0x68u )
    v4 = (unsigned int)*Src;
  result = memcpy(a1, Src, v4);
  *a1 = 104;
  return result;
}
