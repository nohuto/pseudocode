/*
 * XREFs of sub_180037CF4 @ 0x180037CF4
 * Callers:
 *     sub_180015968 @ 0x180015968 (sub_180015968.c)
 *     sub_180037C5C @ 0x180037C5C (sub_180037C5C.c)
 * Callees:
 *     sub_180037D60 @ 0x180037D60 (sub_180037D60.c)
 */

__int64 __fastcall sub_180037CF4(void *a1, DWORD *a2)
{
  int v3; // edi

  *a2 = 0;
  v3 = sub_180037D60(a1);
  if ( v3 >= 0 )
  {
    *a2 = *GetSidSubAuthority(MEMORY[0], 0);
    LocalFree(0LL);
  }
  return (unsigned int)v3;
}
