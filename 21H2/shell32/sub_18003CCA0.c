/*
 * XREFs of sub_18003CCA0 @ 0x18003CCA0
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

_BOOL8 __fastcall sub_18003CCA0(_DWORD *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  _BOOL8 result; // rax

  result = 0;
  if ( *a1 == 72
    && a1[2] == 1287
    && a1[1] == 879651159
    && a1[3] == 10586
    && a1[5] == a2
    && a1[4] == (unsigned int)SHGetCurColorRes() )
  {
    v5 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
    if ( !memcmp(a1 + 6, (const void *)(v5 + 48), 0x30uLL) )
      return 1;
  }
  return result;
}
