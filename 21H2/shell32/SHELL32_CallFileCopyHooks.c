/*
 * XREFs of SHELL32_CallFileCopyHooks @ 0x1802CBED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025650C @ 0x18025650C (sub_18025650C.c)
 */

__int64 __fastcall SHELL32_CallFileCopyHooks(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        int a5,
        const WCHAR *a6,
        int a7)
{
  return sub_18025650C(
           (volatile signed __int64 *)&qword_180701BA8,
           L"Directory\\shellex\\CopyHookHandlers",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
