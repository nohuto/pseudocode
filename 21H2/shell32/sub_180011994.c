/*
 * XREFs of sub_180011994 @ 0x180011994
 * Callers:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_1800405E0 @ 0x1800405E0 (sub_1800405E0.c)
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 * Callees:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_1800406C8 @ 0x1800406C8 (sub_1800406C8.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 sub_180011994()
{
  __int64 result; // rax
  void *v1; // rbx

  result = sub_1800406C8();
  v1 = (void *)result;
  if ( result )
  {
    sub_1800119CC(result + 8);
    return sub_18011498C(v1);
  }
  return result;
}
