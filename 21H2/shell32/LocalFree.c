/*
 * XREFs of LocalFree @ 0x1801157AB
 * Callers:
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 *     sub_18058716C @ 0x18058716C (sub_18058716C.c)
 *     sub_180587F90 @ 0x180587F90 (sub_180587F90.c)
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree(HLOCAL hMem)
{
  return __imp_LocalFree(hMem);
}
