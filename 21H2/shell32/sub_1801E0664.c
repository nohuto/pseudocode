/*
 * XREFs of sub_1801E0664 @ 0x1801E0664
 * Callers:
 *     sub_180057D74 @ 0x180057D74 (sub_180057D74.c)
 *     sub_1800C8854 @ 0x1800C8854 (sub_1800C8854.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 */

void __fastcall sub_1801E0664(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18005B580(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
