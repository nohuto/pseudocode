/*
 * XREFs of unknown_libname_675 @ 0x1801261A0
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_758 @ 0x1802321D0 (unknown_libname_758.c)
 */

// Microsoft VisualC v14 64bit runtime
void __fastcall unknown_libname_675(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    unknown_libname_758(*(void **)(a2 + 96));
  }
}
