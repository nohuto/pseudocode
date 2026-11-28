/*
 * XREFs of sub_1804B97E0 @ 0x1804B97E0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0 @ 0x180460B80 (SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0.c)
 *     sub_180461A50 @ 0x180461A50 (sub_180461A50.c)
 */

__int64 __fastcall sub_1804B97E0(const WCHAR *a1)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( (unsigned int)SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy_0(a1) )
    return sub_180461A50((__int64)a1);
  return v2;
}
