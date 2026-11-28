/*
 * XREFs of _SHELL32_CallFileCopyHooks@28 @ 0x69AD45F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHELL32_CallFileCopyHooks(
        int a1,
        int a2,
        unsigned __int16 a3,
        const WCHAR *a4,
        int a5,
        const WCHAR *a6,
        int a7)
{
  return CallCopyHooks(
           (volatile signed __int32 *)&g_hdpaFileCopyHooks,
           L"Directory\\shellex\\CopyHookHandlers",
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
