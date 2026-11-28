/*
 * XREFs of __tailMerge_userenv_dll @ 0x140039AAA
 * Callers:
 *     __imp_load_GetProfileType @ 0x140039A9E (__imp_load_GetProfileType.c)
 *     __imp_load_CreateAppContainerProfile @ 0x140039C6C (__imp_load_CreateAppContainerProfile.c)
 *     __imp_load_CreateEnvironmentBlock @ 0x140039C7E (__imp_load_CreateEnvironmentBlock.c)
 *     __imp_load_DestroyEnvironmentBlock @ 0x140039C90 (__imp_load_DestroyEnvironmentBlock.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1400309F0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_userenv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_USERENV_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
