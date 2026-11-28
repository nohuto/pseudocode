/*
 * XREFs of __tailMerge_urlmon_dll @ 0x10128572
 * Callers:
 *     __imp_load__CreateURLMonikerEx@16 @ 0x10128568 (__imp_load__CreateURLMonikerEx@16.c)
 *     __imp_load__CreateAsyncBindCtx@16 @ 0x10128583 (__imp_load__CreateAsyncBindCtx@16.c)
 *     __imp_load__CreateUri@16 @ 0x1012858D (__imp_load__CreateUri@16.c)
 *     __imp_load__CoInternetCombineUrl@28 @ 0x1012A3F8 (__imp_load__CoInternetCombineUrl@28.c)
 *     __imp_load__AppDataIUriToFileIUri@24 @ 0x1012AA1B (__imp_load__AppDataIUriToFileIUri@24.c)
 *     __imp_load__AppXIUriToFileIUri@20 @ 0x1012AA25 (__imp_load__AppXIUriToFileIUri@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_urlmon_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_urlmon_dll, a1);
  return Helper2(a3, a2);
}
