/*
 * XREFs of sub_1801E00B0 @ 0x1801E00B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DFEB4 @ 0x1801DFEB4 (sub_1801DFEB4.c)
 */

void __fastcall sub_1801E00B0(unsigned __int64 a1)
{
  unsigned __int64 v1; // r8
  _RTL_CRITICAL_SECTION *v2; // rcx

  if ( (a1 & 0x80000000) != 0 )
  {
    if ( !byte_1807028C0 )
      return;
    v1 = a1 & 0xFFFFFFFF7FFFFFFFuLL;
    v2 = &stru_180702968;
  }
  else
  {
    if ( !byte_1807028C0 )
      return;
    v1 = a1;
    v2 = &stru_180702908;
  }
  sub_1801DFEB4((__int64)v2, &stru_1807028E0, v1);
}
