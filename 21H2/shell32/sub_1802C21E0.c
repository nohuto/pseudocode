/*
 * XREFs of sub_1802C21E0 @ 0x1802C21E0
 * Callers:
 *     SHELL32_CMountPoint_DoAutorun_0 @ 0x1804607AC (SHELL32_CMountPoint_DoAutorun_0.c)
 * Callees:
 *     sub_1802BEF90 @ 0x1802BEF90 (sub_1802BEF90.c)
 */

__int64 __fastcall sub_1802C21E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1802BEF90((LPVOID)a1, 1);
  return v1;
}
