/*
 * XREFs of sub_180374700 @ 0x180374700
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_180373310 @ 0x180373310 (sub_180373310.c)
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180374700(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_DWORD *)(v1 + 80) & 0x800) != 0;
  return result;
}
