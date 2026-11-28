/*
 * XREFs of sub_1802CCF80 @ 0x1802CCF80
 * Callers:
 *     SHELL32_881 @ 0x1802CD7F0 (SHELL32_881.c)
 * Callees:
 *     sub_1802CCA40 @ 0x1802CCA40 (sub_1802CCA40.c)
 */

__int64 __fastcall sub_1802CCF80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1802CCA40((LPVOID)a1, 1);
  return v1;
}
