/*
 * XREFs of floorf @ 0x180153C3F
 * Callers:
 *     sub_18007EC74 @ 0x18007EC74 (sub_18007EC74.c)
 *     sub_1800ED300 @ 0x1800ED300 (sub_1800ED300.c)
 *     sub_1803DF098 @ 0x1803DF098 (sub_1803DF098.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
