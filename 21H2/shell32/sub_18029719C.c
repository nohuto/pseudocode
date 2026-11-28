/*
 * XREFs of sub_18029719C @ 0x18029719C
 * Callers:
 *     ILAppendID @ 0x180296C60 (ILAppendID.c)
 * Callees:
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 *     sub_180296A80 @ 0x180296A80 (sub_180296A80.c)
 */

void *__fastcall sub_18029719C(__int64 pv, unsigned int a2)
{
  void *v2; // rbx
  unsigned int v3; // edi

  v2 = (void *)pv;
  v3 = a2 + 256;
  if ( a2 + 256 < a2 )
    return 0LL;
  if ( !pv )
    return sub_1800F79F4(v3);
  if ( sub_180296A80(pv) < (unsigned __int64)a2 )
    return CoTaskMemRealloc(v2, v3);
  return v2;
}
